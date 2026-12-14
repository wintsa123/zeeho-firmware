// 功能：实现 PropertySet：中止执行流程或报告断言失败；调用 __assert_fail、PropertyLogError、PropertyLog、pthread_mutex_lock、FUN_00010f14，使用字符串 "property"，并访问全局量 LAB_0001150e，根据条件分支处理。
// 名称：PropertySet
// 地址：0x114f0
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

undefined4 PropertySet(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    __line = 0x22e;
    __assertion = "property";
LAB_0001150e:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/libmxml/Property.c",__line,"PropertySet");
  }
  if (param_2 == 0) {
    __line = 0x22f;
    __assertion = "key";
    goto LAB_0001150e;
  }
  if (param_3 == 0) {
    __line = 0x230;
    __assertion = "value";
    goto LAB_0001150e;
  }
  iVar1 = param_1[4] << 0x1b;
  if (-1 < iVar1) {
    PropertyLogError("Property","property need write permission",iVar1,param_1[4],param_1);
    return 0xffffffff;
  }
  PropertyLog("Property","PropertySet:\n key:%s\n value:%s\n option:%d",param_2,param_3,param_4,
              param_2);
  pthread_mutex_lock((pthread_mutex_t *)*param_1);
  if (param_1[1] == 0) {
    PropertyLogError("Property","xml tree is null\n");
  }
  else {
    iVar1 = FUN_00010f14(param_1[1],param_2,param_4);
    if (iVar1 != 0) {
      mxmlElementSetAttr(iVar1,"value",param_3);
      if ((int)(param_1[4] << 0x13) < 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00010de4(param_1);
      }
      goto LAB_000115aa;
    }
    PropertyLogWarn("Property","can not find node:%s\n",param_2);
  }
  uVar2 = 0xffffffff;
LAB_000115aa:
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return uVar2;
}
