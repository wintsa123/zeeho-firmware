// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open64、__errno_location、strerror、__android_log_print、blkid_new_probe，使用字符串 "VolumeDetector"，根据条件分支处理，返回处理结果。
// 名称：FUN_000244a8
// 地址：0x244a8
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_000244a8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  __fd = open64((char *)*param_2,0x80000,param_3,param_4,param_1,param_2,param_3);
  if (__fd < 0) {
    piVar1 = __errno_location();
    uVar5 = *param_2;
    pcVar2 = strerror(*piVar1);
    __android_log_print(6,"VolumeDetector","open device path: %s error[%s]\n",uVar5,pcVar2);
  }
  else {
    iVar3 = blkid_new_probe();
    if (iVar3 == 0) {
      __android_log_print(6,"VolumeDetector","new blkid proble fail\n");
    }
    else {
      iVar4 = blkid_probe_set_device(iVar3,__fd,0,0,0,0);
      if (iVar4 == 0) {
        blkid_probe_enable_partitions(iVar3,1);
        blkid_probe_set_partitions_flags(iVar3,4);
        blkid_probe_enable_superblocks(iVar3,1);
        blkid_probe_set_superblocks_flags(iVar3,0x1ea);
        iVar4 = blkid_do_safeprobe(iVar3);
        if (-1 < iVar4) {
          close(__fd);
          return iVar3;
        }
        pcVar2 = "blkid do probe fail\n";
      }
      else {
        pcVar2 = "blkid proble set device fail\n";
      }
      __android_log_print(6,"VolumeDetector",pcVar2);
      blkid_free_probe(iVar3);
    }
    close(__fd);
  }
  return 0;
}
