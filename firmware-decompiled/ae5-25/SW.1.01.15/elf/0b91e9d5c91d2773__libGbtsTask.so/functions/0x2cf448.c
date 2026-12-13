// 功能：功能未能确认；检查条件 *param_3 == 0。
// 名称：CsrBtRscAppGetMeasurementValues
// 地址：0x2cf448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRscAppGetMeasurementValues
               (byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined2 *param_5,
               byte *param_6,undefined2 *param_7,uint *param_8)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_3 = *param_1 & 1;
  *param_4 = *param_1 & 2;
  *param_2 = *param_1 & 4;
  *param_5 = *(undefined2 *)(param_1 + 1);
  *param_6 = param_1[3];
  if (*param_3 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = 6;
    *param_7 = *(undefined2 *)(param_1 + 4);
  }
  if (*param_4 != 0) {
    *param_8 = (uint)CONCAT11(param_1[iVar2 + 1],param_1[iVar2 + 2] < 0x10) | (uint)param_1[iVar2] |
               (uint)param_1[iVar2 + 3] << 0x18;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
