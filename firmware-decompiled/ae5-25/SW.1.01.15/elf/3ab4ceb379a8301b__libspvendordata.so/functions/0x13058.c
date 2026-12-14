// 功能：实现 vendor_data_init_chunk：初始化、分配或创建对象并建立所需关联；调用 vendor_data_parse_offset、__android_log_print、sysconf、FUN_00014960、open64，使用字符串 "%s [%s %d] input pointer is null"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_init_chunk
// 地址：0x13058
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_init_chunk(undefined4 *param_1)

{
  longlong __offset;
  uint uVar1;
  uint uVar2;
  void *__addr;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0x6d3;
    pcVar3 = "%s [%s %d] input pointer is null";
  }
  else {
    if ((gVDInfo._28_4_ == 0) && (gVDInfo._28_4_ = vendor_data_parse_offset(), gVDInfo._28_4_ == 0))
    {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can not parse offset from  %s",
                          "vendordata.c","vendor_data_init_chunk",0x6da,"/proc/cmdline");
      return 0xffffffff;
    }
    uVar5 = gVDInfo._28_4_;
    uVar1 = sysconf(0x1e);
    uVar2 = FUN_00014960(uVar5,uVar1);
    __offset = (ulonglong)uVar2 * (ulonglong)uVar1;
    uVar1 = uVar5 - (uint)__offset;
    iVar4 = -(uint)((uint)uVar5 < (uint)__offset) - (int)((ulonglong)__offset >> 0x20);
    gVDInfo._40_4_ = open64("/dev/mem",2);
    if ((-1 < (int)gVDInfo._40_4_) &&
       ((int)(-(uint)(0xfffff7ff < uVar1) - iVar4) < 0 ==
        (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(0xfffff7ff < uVar1))))) {
      __addr = mmap64((void *)0x0,uVar1 + 0x800,3,1,gVDInfo._40_4_,__offset);
      if (__addr == (void *)0xffffffff) {
        __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can\'t map vendordata chunk memory",
                            "vendordata.c","vendor_data_init_chunk",0x6ec);
      }
      else {
        iVar4 = vendor_data_check_chunk();
        if (iVar4 == 0) {
          free((void *)*param_1);
          *param_1 = __addr;
          return 0;
        }
        __android_log_print(6,"VENDORDATA","%s [%s %d] Error: chunk flag is wrong","vendordata.c",
                            "vendor_data_init_chunk",0x6f1);
        iVar4 = munmap(__addr,0x800);
        if (iVar4 == -1) {
          perror("Can\'t unmap memory");
        }
      }
      close(gVDInfo._40_4_);
      gVDInfo._40_4_ = 0xffffffff;
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: chunk flag is wrong","vendordata.c",
                          "vendor_data_init_chunk",0x701);
      return 0xffffffff;
    }
    uVar5 = 0x6e7;
    pcVar3 = "%s [%s %d] Error: open KERNEL_MEM_PATH failed";
  }
  __android_log_print(6,"VENDORDATA",pcVar3,"vendordata.c","vendor_data_init_chunk",uVar5);
  return 0xffffffff;
}
