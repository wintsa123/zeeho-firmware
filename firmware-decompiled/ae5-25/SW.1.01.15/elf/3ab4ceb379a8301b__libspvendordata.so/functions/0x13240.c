// 功能：实现 sp_vendor_data_init：初始化、分配或创建对象并建立所需关联；调用 vendor_data_check、__android_log_print、sp_vendor_data_release、FUN_00011928、rwflow_initialize_info，使用字符串 "%s [%s %d]!!! vendordata already finalized !!…"，并访问全局量 LAB_00013272，根据条件分支处理。
// 名称：sp_vendor_data_init
// 地址：0x13240
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

int sp_vendor_data_init(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (gVDInfo._44_4_ == 1) {
    uVar4 = 0x5f2;
    uVar1 = 3;
    pcVar3 = "%s [%s %d]!!! vendordata already finalized !!! ";
    goto LAB_00013272;
  }
  if (gVDPart != 0) {
    iVar2 = vendor_data_check();
    if (iVar2 == 0) {
      __android_log_print(6,"VENDORDATA","%s [%s %d] check gVDPart tag failed, release",
                          "vendordata.c","sp_vendor_data_init",0x5fe);
      sp_vendor_data_release();
    }
    if (gVDPart != 0) {
      return gVDPart;
    }
  }
  gVDInfo._28_4_ = 0;
  iVar2 = FUN_00011928();
  if (iVar2 == 0) {
    uVar1 = 0x1ea;
    pcVar3 = "%s [%s:%d] Error: Can not get parition information";
LAB_00013306:
    __android_log_print(6,"VENDORDATA",pcVar3,"vendordata.c","load_partition_info",uVar1);
  }
  else {
    iVar2 = rwflow_initialize_info(gVDInfo._4_4_,gMtdVD);
    if ((iVar2 != 0) || (iVar2 = rwflow_initialize_info(gVDInfo._8_4_,gMtdVDRestore), iVar2 != 0)) {
      uVar1 = 0x1d6;
      pcVar3 = "%s [%s:%d] Error: initialize mtd infor failed";
      goto LAB_00013306;
    }
    gMtdVD._44_4_ = 0xf;
    gMtdVDRestore._44_4_ = 0xf;
    gVDInfo._16_4_ = gMtdVD._16_4_;
    gVDInfo._20_4_ = gMtdVD._12_4_;
    gVDInfo._24_4_ = gMtdVD._8_4_;
    uVar1 = gMtdVD._16_4_;
    uVar4 = gMtdVD._12_4_;
    uVar6 = gMtdVD._8_4_;
    __android_log_print(3,"VENDORDATA","%s [%s:%d] size = %d, erase = %d, write = %d","vendordata.c"
                        ,"load_partition_info",0x1df,gMtdVD._16_4_,gMtdVD._12_4_,gMtdVD._8_4_);
    if (((gVDInfo._16_4_ != 0) && (gVDInfo._20_4_ != 0)) && (gVDInfo._24_4_ != 0)) {
      gVDInfo._32_4_ = -gVDInfo._20_4_;
      gVDInfo._36_4_ = -gVDInfo._24_4_;
      iVar2 = vendor_data_load(0,&gVDPart);
      if (iVar2 == 0) {
        iVar2 = vendor_data_fast_load(1,gVDPart,gVDWLInfo._4_4_);
        if (iVar2 == -1) {
          iVar2 = vendor_data_recover_block(0,1);
          if (iVar2 == 0) goto LAB_00013422;
          uVar5 = 0x611;
          pcVar3 = "%s [%s %d] restore vd_restore from vendordata failed";
        }
        else {
          uVar5 = 0x614;
          pcVar3 = "%s [%s %d] load both successfully with fast load";
        }
      }
      else {
        iVar2 = vendor_data_load(1,&gVDPart);
        if (iVar2 != 0) {
          __android_log_print(6,"VENDORDATA","%s [%s %d] Error: both block can not load",
                              "vendordata.c","sp_vendor_data_init",0x620,uVar1,uVar4,uVar6);
          iVar2 = FUN_00011dd8();
          if (iVar2 != 0) {
            __android_log_print(6,"VENDORDATA","%s [%s %d] load_initial failed ","vendordata.c",
                                "sp_vendor_data_init",0x630);
            return gVDPart;
          }
          iVar2 = vendor_data_recover(gVDPart);
          if (iVar2 != 0) {
            gVDInfo._44_4_ = 2;
          }
          goto LAB_00013422;
        }
        iVar2 = vendor_data_recover_block(1,0);
        if (iVar2 == 0) goto LAB_00013422;
        uVar5 = 0x61b;
        pcVar3 = "%s [%s %d] restore vendordata from vd_restore failed";
      }
      __android_log_print(3,"VENDORDATA",pcVar3,"vendordata.c","sp_vendor_data_init",uVar5,uVar1,
                          uVar4,uVar6);
LAB_00013422:
      vendor_data_init_chunk(&gVDPart);
      return gVDPart;
    }
    __android_log_print(6,"VENDORDATA",
                        "%s [%s:%d] Error: wrong partition size: size = %d, erase = %d, write = %d",
                        "vendordata.c","load_partition_info",0x1e1,gVDInfo._16_4_,gVDInfo._20_4_,
                        gVDInfo._24_4_);
  }
  uVar4 = 0x607;
  uVar1 = 6;
  pcVar3 = "%s [%s %d] Error: load_partition_info failed";
LAB_00013272:
  __android_log_print(uVar1,"VENDORDATA",pcVar3,"vendordata.c","sp_vendor_data_init",uVar4);
  return 0;
}
