// 功能：释放标准重试令牌：释放嵌套令牌、策略引用与令牌内存
// 名称：FUN_0046d5d8
// 地址：0x46d5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046d5d8(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
      (**(code **)*piVar1)(piVar1,6,0x40d,"id=%p: releasing token",param_1);
    }
    iVar3 = param_1[3];
    aws_retry_token_release(*(undefined4 *)(iVar3 + 0x14));
    aws_retry_strategy_release(param_1[1]);
    aws_mem_release(*param_1,iVar3);
  }
  return;
}
