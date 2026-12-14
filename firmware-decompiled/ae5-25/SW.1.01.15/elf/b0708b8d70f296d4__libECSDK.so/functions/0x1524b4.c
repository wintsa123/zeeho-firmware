// 功能：实现 RemoveLabelSuffix：清理、释放相关资源或注销对象；操作全局量 LAB_0015250c、LAB_0015253c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：RemoveLabelSuffix
// 地址：0x1524b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RemoveLabelSuffix(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)*param_1;
  uVar5 = (uint)param_1[uVar2];
  if (param_2 == 0) {
    uVar4 = uVar5 - 0x30;
    if ((uVar4 & 0xff) < 10) goto LAB_0015250c;
    iVar1 = 0;
LAB_0015253c:
    if (uVar2 != 0 && uVar5 == 0x2d) {
      *param_1 = (char)uVar2 - 1;
      return iVar1;
    }
  }
  else {
    if (uVar2 == 0) {
      return 0;
    }
    if (uVar5 == 0x29) {
      uVar5 = uVar2 - 1;
      uVar2 = uVar5 & 0xff;
      *param_1 = (byte)uVar5;
      uVar5 = (uint)param_1[uVar2];
    }
    uVar4 = uVar5 - 0x30;
    if ((uVar4 & 0xff) < 10) {
LAB_0015250c:
      iVar3 = 1;
      iVar1 = 0;
      do {
        uVar5 = uVar2 - 1;
        uVar2 = uVar5 & 0xff;
        *param_1 = (byte)uVar5;
        iVar1 = iVar3 * uVar4 + iVar1;
        uVar5 = (uint)param_1[uVar2];
        uVar4 = uVar5 - 0x30;
        iVar3 = iVar3 * 10;
      } while ((uVar4 & 0xff) < 10);
      if (param_2 == 0) goto LAB_0015253c;
    }
    else {
      iVar1 = 0;
    }
    if ((uVar5 == 0x28 && 1 < uVar2) && (param_1[uVar2 - 1] == 0x20)) {
      *param_1 = (char)uVar2 - 2;
    }
  }
  return iVar1;
}
