// 功能：功能未能确认；可见对 read 的调用。
// 名称：outsig_detect
// 地址：0x14689c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool outsig_detect(int param_1)

{
  uint uVar1;
  uint uVar2;
  char in_CY;
  bool bVar3;
  undefined1 auStack_11 [5];

  uVar2 = (uint)pipefd & 0x1f;
  uVar1 = (uint)pipefd + 0x1f & (int)(uint)pipefd >> 0x20;
  if (in_CY == '\0') {
    uVar1 = (uint)pipefd;
  }
  if (-1 < (int)-(uint)pipefd) {
    uVar2 = -(-(uint)pipefd & 0x1f);
  }
  bVar3 = (*(uint *)(param_1 + ((int)uVar1 >> 5) * 4) & 1 << (uVar2 & 0xff)) != 0;
  if (bVar3) {
    read((uint)pipefd,auStack_11,1);
  }
  return bVar3;
}
