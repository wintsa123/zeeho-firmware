// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bbf78、FUN_001c438c、operator_delete、__assert_fail、AlibabaCloud::OSS::Json::Value::~Value，使用字符串 "false"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001bc97e
// 地址：0x1bc97e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 * FUN_001bc97e(undefined8 *param_1)

{
  void *pvVar1;
  int iVar2;

  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
    break;
  case 4:
    if ((*(byte *)((int)param_1 + 9) & 1) != 0) {
      FUN_001bbf78(*(undefined4 *)param_1);
    }
    break;
  case 6:
  case 7:
    pvVar1 = *(void **)param_1;
    if (pvVar1 != (void *)0x0) {
      FUN_001c438c(pvVar1);
      operator_delete(pvVar1);
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xbc9
                  ,"AlibabaCloud::OSS::Json::Value::~Value()");
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar2 = *(int *)((int)param_1 + 0xc) + *(int *)(*(int *)((int)param_1 + 0xc) + -4) * 4;
    while (iVar2 != *(int *)((int)param_1 + 0xc)) {
      iVar2 = iVar2 + -4;
      FUN_001bc040(iVar2);
    }
    operator_delete__((void *)(*(int *)((int)param_1 + 0xc) + -8));
  }
  *param_1 = 0;
  return param_1;
}
