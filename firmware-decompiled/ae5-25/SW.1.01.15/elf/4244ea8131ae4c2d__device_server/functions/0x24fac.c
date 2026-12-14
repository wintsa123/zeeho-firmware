// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、volume::VolumeDetectorImpl::probePartition、__android_log_print、operator_new、volume::Volume::Volume，使用字符串 "pr"，并访问全局量 LAB_0002504a，根据条件分支处理。
// 名称：FUN_00024fac
// 地址：0x24fac
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00024fac(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int param_5)

{
  Volume *this;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *local_34;
  char *local_30;
  undefined4 local_2c [2];

  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pr","VolumeDetector.cpp",0x23c,
                  "android::sp<volume::Volume> volume::VolumeDetectorImpl::probePartition(const android::String8&, const android::String8&, blkid_probe)"
                 );
  }
  local_2c[0] = 0;
  __android_log_print(4,"VolumeDetector","volume add path[%s] name[%s]",*param_3,*param_4);
  this = operator_new(0x40);
  volume::Volume::Volume(this);
  FUN_00024f8e(param_1,this);
  android::String8::setTo((String8 *)(*param_1 + 4));
  android::String8::setTo((String8 *)(*param_1 + 0x1c));
  iVar1 = blkid_probe_numof_values(param_5);
  iVar5 = 0;
  do {
    if (iVar1 <= iVar5) {
      return param_1;
    }
    iVar2 = blkid_probe_get_value(param_5,iVar5,&local_30,&local_34,local_2c);
    if (iVar2 == 0) {
      pcVar4 = local_30;
      if (local_30 == (char *)0x0) {
        pcVar4 = "NULL";
      }
      pcVar3 = local_34;
      if (local_34 == (char *)0x0) {
        pcVar3 = "NULL";
      }
      __android_log_print(3,"VolumeDetector","Partition : name[%s]: value[%s]",pcVar4,pcVar3);
      pcVar4 = local_30;
      if ((local_30 != (char *)0x0) && (local_34 != (char *)0x0)) {
        iVar2 = strcmp(local_30,"LABEL");
        if (iVar2 == 0) {
          pcVar4 = (char *)(*param_1 + 0xc);
        }
        else {
          iVar2 = strcmp(pcVar4,"UUID");
          if (iVar2 == 0) {
            pcVar4 = (char *)(*param_1 + 8);
          }
          else {
            iVar2 = strcmp(pcVar4,"TYPE");
            if (iVar2 == 0) {
              pcVar4 = (char *)(*param_1 + 0x10);
            }
            else {
              iVar2 = strcmp(pcVar4,"VERSION");
              if (iVar2 == 0) {
                pcVar4 = (char *)(*param_1 + 0x14);
              }
              else {
                iVar2 = strcmp(pcVar4,"PART_ENTRY_UUID");
                if (iVar2 == 0) {
                  pcVar4 = (char *)(*param_1 + 0x28);
                }
                else {
                  iVar2 = strcmp(pcVar4,"PART_ENTRY_NAME");
                  if (iVar2 != 0) goto LAB_0002504a;
                  pcVar4 = (char *)(*param_1 + 0x2c);
                }
              }
            }
          }
        }
        android::String8::setTo(pcVar4);
      }
    }
LAB_0002504a:
    iVar5 = iVar5 + 1;
  } while( true );
}
