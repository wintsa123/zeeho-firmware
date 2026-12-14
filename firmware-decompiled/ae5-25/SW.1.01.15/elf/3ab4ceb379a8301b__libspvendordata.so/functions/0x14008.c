// 功能：实现 dump_chunk：输出日志或调试信息；调用 sysconf、FUN_00014bd8、open64、__android_log_print、mmap64，使用字符串 "/dev/mem"，根据条件分支处理，包含循环遍历。
// 名称：dump_chunk
// 地址：0x14008
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 dump_chunk(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  int __fd;
  void *__addr;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;

  uVar4 = gVDInfo._28_4_;
  lVar1 = sysconf(0x1e);
  iVar2 = FUN_00014bd8(uVar4,0,lVar1,0,param_1,param_2,param_3,param_4);
  uVar3 = iVar2 * lVar1;
  if ((int)uVar3 >> 0x1f < (int)(uint)(uVar3 < (uint)uVar4)) {
    iVar2 = uVar4 - uVar3;
  }
  else {
    iVar2 = 0;
  }
  __fd = open64("/dev/mem",2);
  if (__fd < 0) {
    uVar4 = 0xffffffff;
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: open KERNEL_MEM_PATH failed",
                        "vendordata.c","dump_chunk",0x73a);
  }
  else {
    __addr = mmap64((void *)0x0,iVar2 + 0xffU,3,1,__fd,(longlong)(int)uVar3);
    if (__addr == (void *)0xffffffff) {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Can\'t map memory","vendordata.c","dump_chunk",
                          0x740);
      uVar4 = 0xffffffff;
    }
    else {
      pcVar5 = (char *)((int)__addr + iVar2 + 0xffU);
      pcVar6 = (char *)(iVar2 + (int)__addr);
      pcVar7 = pcVar6;
      do {
        __android_log_print(3,"VENDORDATA","%02x ",*pcVar7);
        pcVar8 = pcVar7 + 1;
        if (*pcVar7 == '0') {
          *pcVar7 = '1';
        }
        pcVar7 = pcVar8;
      } while (pcVar8 != pcVar5);
      do {
        pcVar7 = pcVar6 + 1;
        __android_log_print(3,"VENDORDATA","%02x ",*pcVar6);
        pcVar6 = pcVar7;
      } while (pcVar7 != pcVar5);
      msync(__addr,0xff,4);
      iVar2 = munmap(__addr,0xff);
      if (iVar2 == -1) {
        __android_log_print(6,"VENDORDATA","%s [%s %d]Can\'t unmap memory","vendordata.c",
                            "dump_chunk",0x753);
        close(__fd);
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = 0;
        close(__fd);
      }
    }
  }
  return uVar4;
}
