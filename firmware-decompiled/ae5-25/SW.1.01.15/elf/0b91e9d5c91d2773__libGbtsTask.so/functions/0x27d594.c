// 功能：实现 att_handle_write_common_rsp：解析输入并执行相应处理流程；调用 att_write_cfm、read_uint16、CsrPmemAlloc、memcpy、att_prepare_write_cfm，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_write_common_rsp
// 地址：0x27d594
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_write_common_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__dest;
  byte bVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  bVar4 = **(byte **)(param_2 + 0x1c) & 0x3f;
  if (bVar4 == 0x13) {
    att_write_cfm(*param_1,*(undefined2 *)(param_2 + 4),0);
  }
  else if (bVar4 == 0x17) {
    uVar2 = read_uint16(param_2 + 0x20);
    uVar3 = read_uint16(param_2 + 0x20);
    __n = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))
          & 0xffff;
    __dest = (void *)0x0;
    if ((__n != 0) && (__dest = (void *)CsrPmemAlloc(__n), __dest != (void *)0x0)) {
      memcpy(__dest,*(void **)(param_2 + 0x20),__n);
      *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + __n;
    }
    att_prepare_write_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar3,0,__n,__dest);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
