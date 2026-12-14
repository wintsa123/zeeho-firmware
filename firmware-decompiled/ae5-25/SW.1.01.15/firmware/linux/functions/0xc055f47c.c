// 功能：定位控制台光标：钳制行列到 VC 范围，更新光标行列、缓冲区偏移及 origin 标志。
// 名称：gotoxy
// 地址：0xc055f47c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gotoxy(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_2 < 0) {
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  else if (param_2 < *(uint *)(param_1 + 0xac)) {
    *(uint *)(param_1 + 0xec) = param_2;
    iVar3 = param_2 << 1;
  }
  else {
    iVar3 = *(uint *)(param_1 + 0xac) - 1;
    *(int *)(param_1 + 0xec) = iVar3;
    iVar3 = iVar3 * 2;
  }
  uVar2 = *(byte *)(param_1 + 0x178) & 0x20;
  if ((*(byte *)(param_1 + 0x178) & 0x20) == 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
  }
  else {
    uVar2 = *(uint *)(param_1 + 200);
    iVar1 = *(int *)(param_1 + 0xcc);
  }
  if ((int)param_3 < (int)uVar2) {
    *(uint *)(param_1 + 0xf0) = uVar2;
    param_3 = uVar2;
  }
  else {
    if (iVar1 <= (int)param_3) {
      param_3 = iVar1 - 1;
    }
    *(uint *)(param_1 + 0xf0) = param_3;
  }
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xbf;
  *(uint *)(param_1 + 0xfc) = *(int *)(param_1 + 0xb4) * param_3 + *(int *)(param_1 + 0xbc) + iVar3;
  return;
}
