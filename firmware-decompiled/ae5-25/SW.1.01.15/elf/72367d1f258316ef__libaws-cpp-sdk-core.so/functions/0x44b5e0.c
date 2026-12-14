// 功能：创建基本认证协商器并初始化引用计数，保存分配器、关联策略引用，按策略连接类型选择对应虚表，返回引用计数子对象
// 名称：FUN_0044b5e0
// 地址：0x44b5e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0044b5e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)aws_mem_calloc(param_2,1,0x20);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = param_2;
      piVar2[2] = 0;
      piVar2[6] = (int)piVar2;
      aws_ref_count_init(piVar2 + 3,piVar2 + 3,0x44b2f1);
      if (*(int *)(param_1 + 0x14) == 1) {
        piVar2[7] = (int)&DAT_00673890;
      }
      else {
        piVar2[7] = (int)&DAT_00673894;
      }
      iVar1 = aws_http_proxy_strategy_acquire(param_1);
      piVar2[1] = iVar1;
      piVar2 = piVar2 + 3;
    }
  }
  return piVar2;
}
