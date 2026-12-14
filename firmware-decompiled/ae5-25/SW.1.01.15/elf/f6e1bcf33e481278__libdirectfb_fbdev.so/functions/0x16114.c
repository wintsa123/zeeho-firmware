// 功能：实现 dfb_surfacemanager_adjust_heap_offset：处理相关业务逻辑；调用 direct_messages_warn，使用字符串 "dfb_surfacemanager_adjust_heap_offset"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surfacemanager_adjust_heap_offset
// 地址：0x16114
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4
dfb_surfacemanager_adjust_heap_offset(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x10) == 0) {
    iVar1 = *(int *)(iVar2 + 4) + *(int *)(iVar2 + 8);
    if (iVar1 < param_2) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn
                  ("dfb_surfacemanager_adjust_heap_offset","surfacemanager.c",0xa7,
                   "unable to adjust heap offset",param_4);
      }
    }
    else {
      *(int *)(iVar2 + 4) = param_2;
      *(int *)(iVar2 + 8) = iVar1 - param_2;
    }
  }
  else if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("dfb_surfacemanager_adjust_heap_offset","surfacemanager.c",0xad,
               "unable to adjust heap offset",param_4);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (param_2 - iVar2);
  return 0;
}
