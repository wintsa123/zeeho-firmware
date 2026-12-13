// 功能：功能未能确认；可见函数指针操作。
// 名称：fb_get_buffer_offset
// 地址：0xc0549e70
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_get_buffer_offset(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = param_2[6];
  iVar3 = *param_2;
  if (iVar1 << 0x1d < 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x220) + 0x3c);
    if ((pcVar2 != (code *)0x0) && (iVar1 << 0x17 < 0)) {
      (*pcVar2)();
      return iVar3;
    }
  }
  else {
    uVar5 = -param_2[3] & (param_2[3] + param_2[2]) - 1U;
    uVar4 = uVar5 + param_3;
    if ((uint)param_2[1] < uVar4) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x220) + 0x3c);
      if ((pcVar2 != (code *)0x0) && (iVar1 << 0x17 < 0)) {
        (*pcVar2)();
      }
    }
    else {
      iVar3 = iVar3 + uVar5;
      param_3 = uVar4;
    }
    param_2[2] = param_3;
  }
  return iVar3;
}
