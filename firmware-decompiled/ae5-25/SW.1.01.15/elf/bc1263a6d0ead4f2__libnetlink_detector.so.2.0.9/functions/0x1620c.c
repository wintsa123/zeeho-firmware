// 功能：实现 NetlinkDetectorStart：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、pthread_create、NetlinkDetectorStop，使用字符串 "NetlinkDetector"，根据条件分支处理，读写参数对象字段。
// 名称：NetlinkDetectorStart
// 地址：0x1620c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void NetlinkDetectorStart(void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  __android_log_print(3,"NetlinkDetector","%s enter","NetlinkDetectorStart");
  if (param_1 == (void *)0x0) {
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","detectorImpl");
    uVar2 = 0xfffffffe;
  }
  else {
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","detectorImpl->started == 0"
                         );
      goto code_r0x0001503c;
    }
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    iVar1 = pthread_create((pthread_t *)((int)param_1 + 8),(pthread_attr_t *)0x0,FUN_00015688 + 1,
                           param_1);
    if (iVar1 == 0) goto code_r0x0001503c;
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","retValue == 0");
    uVar2 = 0xfffffffd;
  }
  __android_log_print(6,"NetlinkDetector","start detector error[%d]!",uVar2);
  NetlinkDetectorStop(param_1);
code_r0x0001503c:
  __android_log_print(3,"NetlinkDetector","%s exit","NetlinkDetectorStart");
  return;
}
