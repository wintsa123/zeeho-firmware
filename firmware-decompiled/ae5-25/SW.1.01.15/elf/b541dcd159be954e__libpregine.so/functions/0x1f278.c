// 功能：功能未能确认；可见对 lseek64、ioctl 的调用。
// 名称：FS_Seek
// 地址：0x1f278
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

__off64_t FS_Seek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  __off64_t local_28;

  local_28 = lseek64(param_1,CONCAT44(param_4,param_3),param_5);
  piVar2 = (int *)(pFSdatastrut + 0x10);
  do {
    while (((piVar2[-4] == param_1 && (*piVar2 == 1)) &&
           (iVar1 = ioctl(param_1,0x4604,&local_28), iVar1 < 0))) {
      piVar2 = piVar2 + 6;
      __android_log_print(6,"Filesystem","[FS ERR] FIOC_SET_FILE_OFFSET Fail at %d of %s\n.\n",0x14e
                          ,"FS_Seek");
      if (piVar2 == &g_dSOBJReadingFlg) {
        return local_28;
      }
    }
    piVar2 = piVar2 + 6;
  } while (piVar2 != &g_dSOBJReadingFlg);
  return local_28;
}
