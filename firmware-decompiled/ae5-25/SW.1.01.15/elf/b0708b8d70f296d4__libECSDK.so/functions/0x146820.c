// 功能：功能未能确认。
// 名称：outsig_add
// 地址：0x146820
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_add(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  bVar3 = (uint)pipefd < *param_1;
  if ((int)*param_1 <= (int)(uint)pipefd) {
    *param_1 = (uint)pipefd + 1;
  }
  uVar2 = (uint)pipefd & 0x1f;
  uVar1 = (uint)pipefd + 0x1f & (int)(uint)pipefd >> 0x20;
  if (bVar3) {
    uVar1 = (uint)pipefd;
  }
  if (-1 < (int)-(uint)pipefd) {
    uVar2 = -(-(uint)pipefd & 0x1f);
  }
  *(uint *)(param_2 + ((int)uVar1 >> 5) * 4) =
       *(uint *)(param_2 + ((int)uVar1 >> 5) * 4) | 1 << (uVar2 & 0xff);
  return;
}
