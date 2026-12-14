// 功能：实现 _SOBJ_FILE_Finalization：处理相关业务逻辑；调用 ioctl、__android_log_print、close，使用字符串 "StreamObject"，根据条件分支处理。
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
