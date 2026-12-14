// 功能：实现 CsrBtGattLeBrowserUpdateDbElement：设置、写入或发送数据；调用 CsrCmnListElementGetFirst、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattLeBrowserUpdateDbElement
// 地址：0x2c5100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattLeBrowserUpdateDbElement(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x38);
  uVar3 = CsrCmnListElementGetFirst(iVar6);
  uVar1 = *(ushort *)(param_1 + 0x42);
  *(undefined4 *)(iVar6 + 0x1c) = uVar3;
  if (uVar1 != 0) {
    uVar5 = 0;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x1c);
    do {
      puVar4 = (undefined4 *)*puVar4;
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < uVar1);
    *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x1c) = puVar4;
  }
  if (param_2 != 0) {
    iVar6 = *(int *)(param_1 + 0x38);
    uVar3 = CsrCmnListElementGetFirst(*(int *)(iVar6 + 0x1c) + 0x20);
    uVar1 = *(ushort *)(param_1 + 0x44);
    *(undefined4 *)(iVar6 + 0x20) = uVar3;
    if (uVar1 != 0) {
      uVar5 = 0;
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x20);
      do {
        puVar4 = (undefined4 *)*puVar4;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < uVar1);
      *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x20) = puVar4;
    }
    if (1 < param_2) {
      iVar6 = *(int *)(param_1 + 0x38);
      uVar3 = CsrCmnListElementGetFirst(*(int *)(iVar6 + 0x20) + 0x24);
      uVar1 = *(ushort *)(param_1 + 0x46);
      *(undefined4 *)(iVar6 + 0x24) = uVar3;
      if (uVar1 != 0) {
        uVar5 = 0;
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x24);
        do {
          puVar4 = (undefined4 *)*puVar4;
          uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < uVar1);
        *(undefined4 **)(*(int *)(param_1 + 0x38) + 0x24) = puVar4;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
