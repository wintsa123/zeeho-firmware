// 功能：实现 ohci_platform_reset：清理、释放相关资源或注销对象；调用 FUN_00012db8，根据条件分支处理，读写参数对象字段。
// 名称：ohci_platform_reset
// 地址：0x130b0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_platform_reset(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  pbVar2 = *(byte **)(*param_1 + 0x48);
  uVar3 = (uint)*pbVar2;
  if ((int)(uVar3 << 0x1f) < 0) {
    param_1[0xf7] = param_1[0xf7] | 8;
    uVar3 = (uint)*pbVar2;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    param_1[0xf7] = param_1[0xf7] | 0x10;
    uVar3 = (uint)*pbVar2;
  }
  param_1[0xce] = (int)(param_1 + 0xcd);
  if ((int)(uVar3 << 0x1d) < 0) {
    param_1[0xf7] = param_1[0xf7] | 0x80;
  }
  iVar1 = jiffies;
  param_1[0xcd] = (int)(param_1 + 0xcd);
  param_1[0xd0] = (int)(param_1 + 0xcf);
  param_1[0xf4] = iVar1;
  param_1[0xcf] = (int)(param_1 + 0xcf);
  FUN_00012db8(param_1 + 0x62);
  return;
}
