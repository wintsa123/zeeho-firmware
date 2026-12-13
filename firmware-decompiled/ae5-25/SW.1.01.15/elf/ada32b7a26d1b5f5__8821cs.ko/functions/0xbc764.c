// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：rts_full_bw_88xx
// 地址：0xbc764
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rts_full_bw_88xx(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x480);
  if (param_2 == 1) {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 | 0x20;
  }
  else {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 & 0xdf;
  }
  (*pcVar2)(param_1,0x480,bVar1);
  return;
}
