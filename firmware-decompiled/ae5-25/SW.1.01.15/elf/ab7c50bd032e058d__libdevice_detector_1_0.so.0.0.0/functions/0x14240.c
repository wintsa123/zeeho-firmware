// 功能：内部函数：中止执行流程或报告断言失败；调用 snprintf、MFiLog、__assert_fail，使用字符串 "ctx"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014240
// 地址：0x14240
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void FUN_00014240(int *param_1,undefined4 *param_2)

{
  char *__assertion;
  uint __line;
  undefined4 *puVar1;
  int *piVar2;
  char acStack_110 [256];

  if (param_2 == (undefined4 *)0x0) {
    __line = 0xe2;
    __assertion = "ctx";
  }
  else if (param_1 == (int *)0x0) {
    __line = 0xe3;
    __assertion = "data";
  }
  else {
    puVar1 = (undefined4 *)*param_2;
    if (puVar1 == (undefined4 *)0x0) {
      __line = 0xe6;
      __assertion = "detector";
    }
    else {
      piVar2 = (int *)param_2[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == *param_1) {
          snprintf(acStack_110,0x100,"%s/%s",param_1 + 1,piVar2 + 4);
          if (piVar2[1] << 0x17 < 0) {
            MFiLog("InotifyDetector","[%s] add",acStack_110);
            (*(code *)*puVar1)(acStack_110,puVar1[2]);
          }
          if (piVar2[1] << 0x16 < 0) {
            MFiLog("InotifyDetector","[%s] remove",acStack_110);
            (*(code *)puVar1[1])(acStack_110,puVar1[2]);
          }
        }
        return;
      }
      __line = 0xe8;
      __assertion = "event";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"WatchListDetectHandler");
}
