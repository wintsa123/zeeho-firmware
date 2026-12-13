// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_0042df3c
// 地址：0x42df3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042df3c(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    FUN_0042dd5a(param_1,0x42e0bd);
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x805,"id=%p: Incoming chunk is invalid, does not end with CRLF.",
                 *(undefined4 *)(param_1 + 0x48));
    }
    uVar3 = FUN_0042d9e4(0x81a);
  }
  return uVar3;
}
