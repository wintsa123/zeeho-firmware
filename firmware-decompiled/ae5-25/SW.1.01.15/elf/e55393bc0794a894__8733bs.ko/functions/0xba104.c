// 功能：实现 rts_full_bw_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x480。
// 名称：rts_full_bw_87xx
// 地址：0xba104
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rts_full_bw_87xx(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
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
