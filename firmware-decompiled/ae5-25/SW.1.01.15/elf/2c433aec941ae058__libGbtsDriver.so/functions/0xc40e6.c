// 功能：bcm88335 补丁 0xd3e20，用 0x3a314 取编号，限制在表长和 128 以内。根据两组位图以及 +0x10 是否为 0x15，更新 0x318b68 的 0x40 或 0x400000 位。
// 名称：FUN_000c40e6
// 地址：0xc40e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd3e20。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c40e6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  uVar1 = func_0x0003a314(param_2 + 0x40,*(undefined1 *)(param_2 + 0x46),&uStack_10);
  if ((uVar1 < *_DAT_000d3f5c) && (uVar1 < 0x80)) {
    if ((*(uint *)(_DAT_000d3f58 + (uVar1 >> 5) * 4) & 1 << (uVar1 & 0x1f)) != 0) {
      if ((*(uint *)(_DAT_000d3f60 + (uVar1 >> 5) * 4) >> (uVar1 & 0x1f) & 1) == 1) {
        if (*(char *)(param_1 + 0x10) == '\x15') {
          uRam00318b68 = uRam00318b68 | 0x40;
        }
        else {
          uRam00318b68 = uRam00318b68 | 0x400000;
        }
      }
      else if (*(char *)(param_1 + 0x10) == '\x15') {
        uRam00318b68 = uRam00318b68 & 0xffffffbf;
      }
      else {
        uRam00318b68 = uRam00318b68 & 0xffbfffff;
      }
      puVar2 = (undefined4 *)func_0x0003a18e();
      uRam00318bb0 = *puVar2;
      uRam00318bb4 = (uint)*(ushort *)(puVar2 + 1);
    }
  }
  uRam00318b6c = uRam00318b6c | 0x100000;
  return;
}
