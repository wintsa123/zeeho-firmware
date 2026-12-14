// 功能：实现 rtw_clean_hw_dk_cam：清理、释放相关资源或注销对象；调用 rtw_sec_clr_cam_ent、_clear_cam_entry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_clean_hw_dk_cam
// 地址：0x3ee98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_clean_hw_dk_cam(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;

  uVar2 = 0;
  do {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 0x344);
    if ((bVar1 & 4) == 0) {
      rtw_sec_clr_cam_ent(param_1,uVar2 & 0xff,param_3,bVar1,param_4);
      param_3 = extraout_r2;
    }
    else {
      _clear_cam_entry(param_1,uVar2 & 0xff);
      param_3 = extraout_r2_00;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 4);
  return;
}
