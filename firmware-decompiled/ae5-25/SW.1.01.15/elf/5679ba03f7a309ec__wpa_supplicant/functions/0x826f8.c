// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000826f8
// 地址：0x826f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000826f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  if (param_1 == 0) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_init_macsec");
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar3 != (undefined4 *)0x0) && (pcVar2 = (code *)puVar3[1], pcVar2 != (code *)0x0)) {
      local_c = CONCAT13((char)((uint)param_2 >> 0x18),1);
      uVar1 = (*pcVar2)(*puVar3,&local_c,pcVar2,puVar3,param_1);
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy macsec_init operation not supported");
  }
  return 0xffffffff;
}
