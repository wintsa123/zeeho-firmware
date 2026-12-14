// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、location，使用字符串 "%s Global[%p]: beg=%p size=%zu/%zu name=%s mo…"，根据条件分支处理。
// 名称：FUN_0003f944
// 地址：0x3f944
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003f944(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = param_1[5];
  uVar4 = param_1[3];
  uVar2 = param_1[4];
  FUN_000e6f10("%s Global[%p]: beg=%p size=%zu/%zu name=%s module=%s dyn_init=%zu\n",param_2,param_1
               ,*param_1,param_1[1],param_1[2],uVar4,uVar2,uVar3);
  puVar1 = (undefined4 *)param_1[6];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_000e6f10("  location (%p): name=%s[%p], %d %d\n",puVar1,*puVar1,*puVar1,puVar1[1],puVar1[2],
                 uVar4,uVar2,uVar3);
  }
  return;
}
