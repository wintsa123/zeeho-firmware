// 功能：写入 cam_cache。
// 名称：write_cam_cache
// 地址：0x3e01c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void write_cam_cache(int param_1,int param_2,undefined2 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_18;

  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  param_2 = param_2 * 0x18;
  *(undefined2 *)(iVar1 + param_2 + 0x36c) = param_3;
  uStack_18 = param_4;
  _rtw_memcpy(param_2 + 0x36e + iVar1,param_4,6);
  _rtw_memcpy(param_2 + 0x374 + iVar1,param_5,0x10);
  __local_bh_enable_ip(0x3e05c,0x200);
  return;
}
