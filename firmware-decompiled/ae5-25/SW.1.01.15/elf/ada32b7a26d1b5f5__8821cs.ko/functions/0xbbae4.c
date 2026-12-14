// 功能：实现 cfg_pri_ch_idx_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_pri_ch_idx_88xx
// 地址：0xbbae4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_pri_ch_idx_88xx(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_pri_ch_idx_88xx");
  if ((param_2 & 0xfd) == 1) {
    uVar1 = 0x90;
  }
  else {
    uVar1 = 0xa0;
  }
  (**(code **)(iVar2 + 0xcc))(param_1,0x483,uVar1 | param_2 & 0xf);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_pri_ch_idx_88xx");
  return 0;
}
