// 功能：写入 cam。
// 名称：write_cam
// 地址：0x3df08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void write_cam(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;

  if ((param_3 & 0x200) == 0) {
    rtw_sec_write_cam_ent();
    write_cam_cache(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    rtw_sec_write_cam_ent();
    write_cam_cache(param_1,param_2,param_3,param_4,param_5);
    uVar1 = param_2 + 1U & 0xff;
    iVar2 = param_5 + 0x10;
    rtw_sec_write_cam_ent(param_1,uVar1,param_3 | 0x20,param_4,iVar2);
    write_cam_cache(param_1,uVar1,param_3 | 0x20,param_4,iVar2);
    RTW_BUF_DUMP_SEL(4,0,"key-0: ",0,param_5,0x10);
    RTW_BUF_DUMP_SEL(4,0,"key-1: ",0,iVar2,0x10);
  }
  return;
}
