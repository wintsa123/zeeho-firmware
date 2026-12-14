// 功能：实现 CsrBtGattVerifyAddressList：检查条件或比较数据并返回判断结果；调用 tbdaddr_eq、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002e43da，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattVerifyAddressList
// 地址：0x2e4398
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattVerifyAddressList
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar2 = 0;
  local_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if ((short)param_1[1] != 0) {
    uVar4 = 0;
    do {
      iVar1 = tbdaddr_eq(uVar4 * 0xc + param_1[2],&local_2c);
      if (iVar1 != 0) {
        uVar5 = 0;
        goto LAB_002e43da;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 1);
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < uVar2);
  }
  if (uVar2 < *(ushort *)(*param_1 + 0xb0)) {
    uVar5 = 1;
    puVar3 = (undefined4 *)(uVar2 * 0xc + param_1[2]);
    *puVar3 = local_2c;
    puVar3[1] = uStack_28;
    puVar3[2] = uStack_24;
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  else {
    uVar5 = 1;
    CsrPmemFree(param_1[2]);
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
LAB_002e43da:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
