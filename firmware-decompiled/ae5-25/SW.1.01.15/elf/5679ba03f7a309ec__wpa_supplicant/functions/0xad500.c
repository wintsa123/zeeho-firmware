// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ace80、FUN_00020f40，使用字符串 "ocsp_resp_cb"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ad500
// 地址：0xad500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ad500(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*param_1 != 0) {
    uVar1 = FUN_000ace80(param_2);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_4c = 0;
    local_24 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    if ((param_7 == 0) && (param_3 - 2U < 0x20)) {
      param_7 = (uint)(byte)"ocsp_resp_cb"[param_3 + 0xb];
    }
    local_5c = param_5;
    local_54 = param_6;
    local_60 = param_4;
    local_58 = param_7;
    uStack_50 = uVar1;
    uStack_38 = uStack_48;
    uStack_30 = uStack_48;
    uStack_28 = uStack_48;
    uStack_1c = uStack_48;
    (*(code *)*param_1)(param_1[1],1,&local_60);
    FUN_00020f40(uVar1);
  }
  return;
}
