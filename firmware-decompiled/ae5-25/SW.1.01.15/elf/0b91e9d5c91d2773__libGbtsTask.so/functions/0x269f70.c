// 功能：实现 sm_add：设置、写入或发送数据；调用 dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_00269f9c，根据条件分支处理，读写参数对象字段。
// 名称：sm_add
// 地址：0x269f70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_add(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,param_3);
  if (iVar2 != 0) {
    pvVar3 = *(void **)(iVar2 + 0x54);
    if (pvVar3 != (void *)0x0) {
      if (*(ushort *)((int)pvVar3 + 4) == 0) {
        *(short *)((int)pvVar3 + 4) = (short)param_2;
      }
      else if ((param_2 != 0) && (*(ushort *)((int)pvVar3 + 4) != param_2)) {
        pvVar3 = (void *)0x0;
      }
      goto LAB_00269f9c;
    }
    pvVar3 = (void *)CsrPmemAlloc(0x5c);
    pvVar3 = memset(pvVar3,0,0x5c);
    *(void **)(iVar2 + 0x54) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *(short *)((int)pvVar3 + 4) = (short)param_2;
      *(undefined1 *)((int)pvVar3 + 8) = 0;
      if (param_3 == 0) {
        iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,0);
        *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) | 0x80;
      }
      goto LAB_00269f9c;
    }
  }
  pvVar3 = (void *)0x0;
LAB_00269f9c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}
