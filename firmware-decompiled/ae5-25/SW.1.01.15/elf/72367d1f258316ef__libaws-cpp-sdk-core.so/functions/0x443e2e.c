// 功能：按 HPACK 头索引取值：索引未溢出时调用 aws_hpack_get_header 返回对应头，索引过大时记录 absurdly large 日志并抛出错误 10
// 名称：FUN_00443e2e
// 地址：0x443e2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00443e2e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_4 == 0) {
    uVar3 = aws_hpack_get_header(param_1 + 8,param_3);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x803), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x803,"id=%p [HPACK]: %s",*param_1,"Header index is absurdly large");
    }
    FUN_00443d50(10);
    uVar3 = 0;
  }
  return uVar3;
}
