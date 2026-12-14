// 功能：实现 NetlinkDetectorCreate：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、calloc、NetlinkDetectorRelease，使用字符串 "NetlinkDetector"，并访问全局量 LAB_0001637a，根据条件分支处理。
// 名称：NetlinkDetectorCreate
// 地址：0x16358
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

undefined4 * NetlinkDetectorCreate(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  __android_log_print(3,"NetlinkDetector","%s enter","NetlinkDetectorCreate");
  if (param_1 == (int *)0x0) {
    pcVar3 = "delegate";
LAB_0001637a:
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ",pcVar3);
    uVar4 = 0xfffffffe;
  }
  else {
    if (*param_1 == 0) {
      pcVar3 = "delegate->context";
      goto LAB_0001637a;
    }
    if (param_1[1] == 0) {
      pcVar3 = "delegate->notify_f";
      goto LAB_0001637a;
    }
    puVar5 = calloc(1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[4] = 0;
      iVar1 = *param_1;
      iVar2 = param_1[1];
      *puVar5 = 0xffffffff;
      puVar5[7] = iVar1;
      puVar5[8] = iVar2;
      goto LAB_000163f2;
    }
    __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","detector");
    uVar4 = 0xffffffff;
  }
  puVar5 = (undefined4 *)0x0;
  __android_log_print(6,"NetlinkDetector","create detector error[%d]!",uVar4);
  NetlinkDetectorRelease(0);
LAB_000163f2:
  __android_log_print(3,"NetlinkDetector","%s exit","NetlinkDetectorCreate");
  return puVar5;
}
