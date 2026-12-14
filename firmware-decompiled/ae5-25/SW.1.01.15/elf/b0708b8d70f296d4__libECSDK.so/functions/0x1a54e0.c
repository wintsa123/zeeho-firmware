// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019e67c、FUN_001a9238，使用字符串 "HTTP/3 requested for non-HTTPS URL"，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_001a54e0
// 地址：0x1a54e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a54e0(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = (*DAT_003624ec)(1,0x1a8);
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_0019e67c(iVar1 + 0x20,*param_1);
  *(int *)(iVar2 + 0x128) = iVar1;
  if (*(int *)(iVar2 + 0x800) != 0x1e) {
    return 0;
  }
  if (*(int *)(param_1[0x9c] + 0x44) << 0x1f < 0) {
    param_1[0x24] = 5;
    return 0;
  }
  FUN_001a9238(iVar2,"HTTP/3 requested for non-HTTPS URL");
  return 3;
}
