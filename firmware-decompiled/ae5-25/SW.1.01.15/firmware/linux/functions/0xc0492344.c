// 功能：功能未能确认；可见对 __fdget_pos、__f_unlock_pos 的调用。
// 名称：sys_lseek
// 地址：0xc0492344
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_lseek(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar1 = __fdget_pos();
  uVar4 = uVar1 & 0xfffffffc;
  if (uVar4 == 0) {
    iVar3 = -9;
  }
  else {
    if (param_3 < 5) {
      if (*(int *)(uVar4 + 0x20) << 0x1d < 0) {
        pcVar2 = *(code **)(*(int *)(uVar4 + 0x14) + 4);
        if (pcVar2 == (code *)0x0) {
          pcVar2 = no_llseek + 1;
        }
      }
      else {
        pcVar2 = no_llseek + 1;
      }
      uVar5 = (*pcVar2)(uVar4,pcVar2,param_2,param_2 >> 0x1f,param_3);
      iVar3 = (int)uVar5;
      if (iVar3 >> 0x1f != (int)((ulonglong)uVar5 >> 0x20)) {
        iVar3 = -0x4b;
      }
    }
    else {
      iVar3 = -0x16;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      __f_unlock_pos(uVar4);
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar4);
      return iVar3;
    }
  }
  return iVar3;
}
