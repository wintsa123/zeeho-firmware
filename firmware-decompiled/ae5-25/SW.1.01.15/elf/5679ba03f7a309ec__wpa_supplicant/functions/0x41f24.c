// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、memcmp、FUN_00043bac、FUN_00028b42、memset，使用字符串 "WPA: Association event - clear replay counter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041f24
// 地址：0x41f24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00041f24(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 != 0) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "WPA: Association event - clear replay counter");
    *(undefined4 *)(param_1 + 0x45c) = *param_2;
    *(undefined2 *)(param_1 + 0x460) = *(undefined2 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 0x2cc) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    *(undefined4 *)(param_1 + 0x2c8) = 1;
    iVar4 = memcmp((void *)(param_1 + 0x3d8),param_2,6);
    if (iVar4 == 0) {
      FUN_00043bac(param_1);
    }
    iVar4 = FUN_00028b42(param_1);
    if (iVar4 == 0) {
      *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) & 0xfb;
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"WPA: Clear old PTK");
      *(undefined4 *)(param_1 + 0x27c) = 0;
      memset((void *)(param_1 + 0x44),0,0x11c);
      *(undefined4 *)(param_1 + 0x280) = 0;
      memset((void *)(param_1 + 0x160),0,0x11c);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(undefined4 *)(param_1 + 0x2e4) = uVar1;
      *(undefined4 *)(param_1 + 0x2e8) = uVar2;
      *(undefined4 *)(param_1 + 0x2ec) = uVar3;
      *(undefined4 *)(param_1 + 0x2f0) = 0;
      *(undefined4 *)(param_1 + 0x2f4) = uVar1;
      *(undefined4 *)(param_1 + 0x2f8) = uVar2;
      *(undefined4 *)(param_1 + 0x2fc) = uVar3;
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      *(undefined4 *)(param_1 + 0x300) = uVar1;
      *(undefined4 *)(param_1 + 0x304) = 0;
      *(undefined4 *)(param_1 + 0x308) = uVar1;
      *(undefined4 *)(param_1 + 0x30c) = uVar2;
      *(undefined4 *)(param_1 + 0x310) = uVar3;
      *(undefined4 *)(param_1 + 0x314) = 0;
      *(undefined4 *)(param_1 + 0x318) = uVar1;
      *(undefined4 *)(param_1 + 0x31c) = uVar2;
      *(undefined4 *)(param_1 + 800) = uVar3;
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined4 *)(param_1 + 0x324) = uVar1;
      *(undefined4 *)(param_1 + 0x328) = 0;
      *(undefined4 *)(param_1 + 0x32c) = uVar1;
      *(undefined4 *)(param_1 + 0x330) = uVar2;
      *(undefined4 *)(param_1 + 0x334) = uVar3;
      *(undefined4 *)(param_1 + 0x338) = 0;
      *(undefined4 *)(param_1 + 0x33c) = uVar1;
      *(undefined4 *)(param_1 + 0x340) = uVar2;
      *(undefined4 *)(param_1 + 0x344) = uVar3;
      *(undefined4 *)(param_1 + 0x344) = 0;
      *(undefined4 *)(param_1 + 0x348) = uVar1;
      *(undefined4 *)(param_1 + 0x34c) = 0;
      *(undefined4 *)(param_1 + 0x350) = uVar1;
      *(undefined4 *)(param_1 + 0x354) = uVar2;
      *(undefined4 *)(param_1 + 0x358) = uVar3;
      *(undefined4 *)(param_1 + 0x35c) = 0;
      *(undefined4 *)(param_1 + 0x360) = uVar1;
      *(undefined4 *)(param_1 + 0x364) = uVar2;
      *(undefined4 *)(param_1 + 0x368) = uVar3;
      *(undefined4 *)(param_1 + 0x368) = 0;
      *(undefined4 *)(param_1 + 0x36c) = uVar1;
    }
    else {
      FUN_00083afc(*(undefined4 *)(param_1 + 0x3b8),0);
      FUN_000407b8(param_1,param_1 + 0x45c,1);
      FUN_0002875c(param_1,0);
      *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) | 4;
    }
    FUN_0003fbd6(param_1);
    *(undefined8 *)(param_1 + 0x628) = 0;
    *(undefined8 *)(param_1 + 0x62c) = 0;
    *(undefined4 *)(param_1 + 0x448) = 0;
  }
  return;
}
