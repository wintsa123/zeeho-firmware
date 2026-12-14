// 功能：实现 sdp_free_downstream_primitive：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0028414e，根据条件分支处理，读写参数对象字段。
// 名称：sdp_free_downstream_primitive
// 地址：0x28410c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_free_downstream_primitive(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x701) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  }
  else {
    if (uVar1 < 0x702) {
      if (uVar1 != 0x700) goto LAB_0028414e;
    }
    else {
      if (uVar1 != 0x702) {
        if (uVar1 == 0x800) {
          CsrPmemFree(*(undefined4 *)(param_1 + 4));
        }
        goto LAB_0028414e;
      }
      CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 10));
  }
LAB_0028414e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
