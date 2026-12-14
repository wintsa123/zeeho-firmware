// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dec684，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dec7b0
// 地址：0x41dec7b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec7b0(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  puVar3 = (undefined4 *)(*param_1 + param_2 * 8);
  iVar1 = FUN_41dec684(param_1,*puVar3,puVar3[1],puVar3,param_4);
  if (iVar1 != -1) {
    iVar4 = *param_1;
    iVar2 = iVar4 + iVar1 * 8;
    uVar5 = *(uint *)(iVar2 + 4);
    *(uint *)(iVar2 + 4) = uVar5 & 0xfffc00ff | (param_3 & 0x3ff) << 8;
    iVar6 = param_1[4];
    *(uint *)(iVar2 + 4) =
         ((*(uint *)(param_2 * 8 + iVar4 + 4) & 0x3ffff) >> 8 | param_3 & 0x3ff) << 8 | 0x40000 |
         uVar5 & 0xfff800ff;
    *(int *)(iVar6 + iVar1 * 4) = param_2;
  }
  return;
}
