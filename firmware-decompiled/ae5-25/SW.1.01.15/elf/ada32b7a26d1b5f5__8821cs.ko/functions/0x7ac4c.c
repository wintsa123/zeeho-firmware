// 功能：实现 cfg80211_rtw_mgmt_frame_register：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x47ac、0xffffffef。
// 名称：cfg80211_rtw_mgmt_frame_register
// 地址：0x7ac4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cfg80211_rtw_mgmt_frame_register(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (*(int *)(param_2 + 0x10) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 0x480);
    if (param_3 == 0x40) {
      if (param_4 != 0) {
        *(uint *)(iVar1 + 0x47ac) = *(uint *)(iVar1 + 0x47ac) | 0x10;
        return;
      }
      *(uint *)(iVar1 + 0x47ac) = *(uint *)(iVar1 + 0x47ac) & 0xffffffef;
    }
    else if (param_3 == 0xb0) {
      if (param_4 == 0) {
        *(uint *)(iVar1 + 0x47ac) = *(uint *)(iVar1 + 0x47ac) & 0xfffff7ff;
        return;
      }
      *(uint *)(iVar1 + 0x47ac) = *(uint *)(iVar1 + 0x47ac) | 0x800;
      return;
    }
  }
  return;
}
