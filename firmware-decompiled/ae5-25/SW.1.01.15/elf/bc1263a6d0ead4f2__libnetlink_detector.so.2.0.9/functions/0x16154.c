// 功能：实现 NetlinkDetectorStop：清理、释放相关资源或注销对象；调用 __android_log_print、pthread_join，使用字符串 "NetlinkDetector"，根据条件分支处理，读写参数对象字段。
// 名称：NetlinkDetectorStop
// 地址：0x16154
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void NetlinkDetectorStop(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  __android_log_print(3,"NetlinkDetector","%s enter","NetlinkDetectorStop");
  if (param_1 == 0) {
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","detectorImpl");
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined1 *)(param_1 + 0xd) = 0;
    if (*(char *)(param_1 + 0xc) != '\0') {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 8),(void **)0x0);
    if (iVar1 == 0) goto code_r0x0001503c;
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","retValue == 0");
    uVar2 = 0xfffffffd;
  }
  __android_log_print(6,"NetlinkDetector","start detector error[%d]!",uVar2);
code_r0x0001503c:
  __android_log_print(3,"NetlinkDetector","%s exit","NetlinkDetectorStop");
  return;
}
