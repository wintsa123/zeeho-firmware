// 功能：实现 cfg_csi_rate_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：cfg_csi_rate_88xx
// 地址：0xc6a78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg_csi_rate_88xx(int param_1,uint param_2,int param_3,int param_4,undefined1 *param_5,
                 undefined1 *param_6)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_csi_rate_88xx");
  *param_6 = 0xff;
  if (param_4 == 0 || *(int *)(param_1 + 0x138) != 1) {
    uVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x6dc);
    if (param_2 < 0x28) {
      if (param_3 != 8) {
        (**(code **)(iVar2 + 0xdc))(param_1,0x6dc,uVar1 & 0xc0ff7fff | 0x8000000);
        *param_6 = 0;
      }
      *param_5 = 8;
    }
    else {
      if (param_3 != 0xb) {
        (**(code **)(iVar2 + 0xdc))(param_1,0x6dc,uVar1 & 0xc0ff7fff | 0xb000000);
        *param_6 = 1;
      }
      *param_5 = 0xb;
    }
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x6dc);
    (**(code **)(iVar2 + 0xdc))(param_1,0x6dc,uVar1 & 0xc0ffffff | 0x2f00a000);
    *param_5 = 0x2f;
  }
  return 0;
}
