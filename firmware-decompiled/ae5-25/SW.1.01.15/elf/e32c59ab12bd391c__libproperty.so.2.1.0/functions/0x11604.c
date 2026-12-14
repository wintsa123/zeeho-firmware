// 功能：实现 PropertySync：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00010de4、PropertyLogError，使用字符串 "property"，根据条件分支处理，读写参数对象字段。
// 名称：PropertySync
// 地址：0x11604
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

undefined4 PropertySync(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("property","src/libmxml/Property.c",0x264,"PropertySync");
  }
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = iVar4 << 0x13;
  if (iVar3 < 0) {
    iVar4 = iVar4 << 0x1b;
    if (iVar4 < 0) {
      uVar1 = FUN_00010de4();
      return uVar1;
    }
    pcVar2 = "property need write permission";
  }
  else {
    pcVar2 = "property need manual sync permission";
  }
  PropertyLogError("Property",pcVar2,iVar3,iVar4,param_4);
  return 0xffffffff;
}
