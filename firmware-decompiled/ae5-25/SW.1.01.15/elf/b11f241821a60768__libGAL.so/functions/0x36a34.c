// 功能：实现 gcoOS_FreeNonPagedMemory：清理、释放相关资源或注销对象；调用 gcoOS_DeviceControl。
// 名称：gcoOS_FreeNonPagedMemory
// 地址：0x36a34
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_FreeNonPagedMemory
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_124;

  local_158[0] = 3;
  local_134 = 0;
  local_124 = 0;
  local_138 = param_2;
  local_130 = param_3;
  local_128 = param_4;
  gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  return;
}
