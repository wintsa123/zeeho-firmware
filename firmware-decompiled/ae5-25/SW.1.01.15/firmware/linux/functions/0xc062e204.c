// 功能：解除目标硬件地址表与源表的同步关系：遍历源列表，对已共享的条目调用 __hw_addr_unsync_one 减少引用并清理。
// 名称：__hw_addr_unsync
// 地址：0xc062e204
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_unsync(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;

  piVar1 = (int *)*param_2;
  piVar3 = (int *)*piVar1;
  do {
    bVar4 = param_2 == piVar1;
    piVar2 = piVar1;
    piVar1 = piVar3;
    if (bVar4) {
      return;
    }
    while (piVar2[0xb] == 0) {
      bVar4 = param_2 == piVar1;
      piVar2 = piVar1;
      piVar1 = (int *)*piVar1;
      if (bVar4) {
        return;
      }
    }
    __hw_addr_unsync_one(param_1,param_2,piVar2,param_3);
    piVar3 = (int *)*piVar1;
  } while( true );
}
