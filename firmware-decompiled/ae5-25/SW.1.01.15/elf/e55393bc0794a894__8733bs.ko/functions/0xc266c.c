// 功能：实现 cfg_csi_rate_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：cfg_csi_rate_87xx
// 地址：0xc266c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg_csi_rate_87xx(int param_1,uint param_2,int param_3,undefined4 param_4,undefined1 *param_5,
                 undefined1 *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_csi_rate_87xx");
  *param_6 = 0xff;
  uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x6dc);
  if (*(int *)(param_1 + 0x114) == 6) {
    pcVar4 = *(code **)(iVar3 + 0xdc);
    uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x6dc);
    (*pcVar4)(param_1,0x6dc,uVar2 | 0x8000);
  }
  if (param_2 < 0x28) {
    if (param_3 != 8) {
      (**(code **)(iVar3 + 0xdc))(param_1,0x6dc,uVar1 & 0xffffc0ff | 0x800);
      *param_6 = 0;
    }
    *param_5 = 8;
  }
  else {
    if (param_3 != 0xb) {
      (**(code **)(iVar3 + 0xdc))(param_1,0x6dc,uVar1 & 0xffffc0ff | 0xb00);
      *param_6 = 1;
    }
    *param_5 = 0xb;
  }
  return 0;
}
