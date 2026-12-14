// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082308
// 地址：0x82308
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00082308(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_get_receive_lowest_pn");
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar2 != (undefined4 *)0x0) && ((code *)puVar2[9] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00082336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)puVar2[9])(*puVar2);
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy get_receive_lowest_pn operation not supported");
  }
  return 0xffffffff;
}
