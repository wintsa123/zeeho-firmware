// 功能：实现 CsrBtHidFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHidFree
// 地址：0x14da0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidFree(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  iVar6 = 0;
  iVar5 = param_1;
  do {
    uVar2 = (uint)*(byte *)(iVar5 + 1);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        iVar7 = *(int *)(param_1 + (iVar6 * 0x4b + uVar4) * 4 + 0x104);
        if (iVar7 != 0) {
          uVar2 = 0;
          if (*(int *)(iVar7 + 0x88) != 0) {
            do {
              iVar3 = iVar7 + uVar2 * 4;
              uVar2 = uVar2 + 1 & 0xff;
              CsrPmemFree(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc));
              CsrPmemFree(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x24));
              CsrPmemFree(*(undefined4 *)(iVar3 + 8));
            } while (uVar2 < *(uint *)(iVar7 + 0x88));
          }
          CsrPmemFree(iVar7);
          uVar2 = (uint)*(byte *)(iVar5 + 1);
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < uVar2);
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 300;
  } while (iVar6 != 3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
