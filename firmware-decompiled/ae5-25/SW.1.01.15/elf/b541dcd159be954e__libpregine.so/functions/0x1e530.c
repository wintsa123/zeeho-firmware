// 功能：功能未能确认；可见对 ioctl、__android_log_print 的调用。
// 名称：_SOBJ_FILE_Finalization
// 地址：0x1e530
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _SOBJ_FILE_Finalization(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = ioctl(param_2,0x40244303);
  if (iVar1 < 0) {
    __android_log_print(5,"StreamObject","Error: %s:%d CHUNK_MEM_FREE Fail\n",
                        "_SOBJ_FILE_Finalization",0x1d);
    close(param_2);
    return;
  }
  close(param_2);
  return;
}
