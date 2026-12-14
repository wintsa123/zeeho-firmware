// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c5648、FUN_000202fa、free、FUN_00020888，使用字符串 "EAP: EAP entering state METHOD_RESPONSE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096298
// 地址：0x96298
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096298(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state METHOD_RESPONSE",param_3,param_4,param_4);
  *param_1 = 5;
  iVar1 = FUN_000c5648(param_1[3],1);
  if (iVar1 != 0) {
    (**(code **)(param_1[0x27] + 0x24))(param_1,param_1[0x2b],param_1[3]);
    iVar1 = (**(code **)(param_1[0x27] + 0x28))(param_1,param_1[0x2b]);
    if (iVar1 == 0) {
      param_1[0x1c] = 1;
    }
    else {
      FUN_000202fa(param_1[0xc],param_1[0xd]);
      if (*(code **)(param_1[0x27] + 0x2c) == (code *)0x0) {
        param_1[0xc] = 0;
        param_1[0xd] = 0;
      }
      else {
        uVar2 = (**(code **)(param_1[0x27] + 0x2c))(param_1,param_1[0x2b],param_1 + 0xd);
        param_1[0xc] = uVar2;
      }
      free((void *)param_1[0xe]);
      param_1[0xe] = 0;
      if (*(code **)(param_1[0x27] + 0x44) != (code *)0x0) {
        uVar2 = (**(code **)(param_1[0x27] + 0x44))(param_1,param_1[0x2b],param_1 + 0xf);
        param_1[0xe] = uVar2;
        FUN_00020888(2,"EAP: Session-Id",uVar2,param_1[0xf]);
      }
      param_1[0x1c] = 2;
    }
  }
  return;
}
