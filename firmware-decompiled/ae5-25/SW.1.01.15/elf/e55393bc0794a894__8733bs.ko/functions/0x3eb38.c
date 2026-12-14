// 功能：实现 rtw_get_empty_cam_entry：检查条件或比较数据并返回判断结果；调用 _rtw_sec_camid_is_used、__local_bh_enable_ip，操作全局量 LAB_0003eb78，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_empty_cam_entry
// 地址：0x3eb38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_empty_cam_entry(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((int)param_2 < (int)(uint)*(byte *)(iVar2 + 0x34c)) {
    do {
      iVar1 = _rtw_sec_camid_is_used(iVar2 + 0x344,param_2 & 0xff);
      if (iVar1 == 0) {
        iVar2 = (int)(short)param_2;
        goto LAB_0003eb78;
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < (int)(uint)*(byte *)(iVar2 + 0x34c));
    iVar2 = -1;
  }
  else {
    iVar2 = -1;
  }
LAB_0003eb78:
  __local_bh_enable_ip(0x3eb78,0x200);
  return iVar2;
}
