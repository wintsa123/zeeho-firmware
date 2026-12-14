// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000394cc
// 地址：0x394cc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000394cc(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  ushort *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  if (0 < param_7) {
    puVar5 = (undefined2 *)(param_2 + 2 + param_1);
    iVar6 = param_4;
    do {
      puVar4 = (undefined2 *)((int)puVar5 + (-2 - param_2));
      puVar1 = puVar5 + -1;
      uVar3 = puVar4[1];
      iVar7 = iVar6 + 1;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 2;
      local_32 = (undefined1)((ushort)*puVar4 >> 8);
      local_33 = (undefined1)((uint)*puVar1 + (uint)uVar3 >> 9);
      local_34 = (undefined1)((ushort)uVar2 >> 8);
      local_30 = (undefined1)(uVar3 >> 8);
      local_2d = (undefined1)(*puVar1 >> 8);
      local_31 = local_34;
      local_2f = local_32;
      local_2e = local_34;
      local_2c = local_32;
      local_2b = local_34;
      local_2a = local_33;
      local_29 = local_32;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar6,2,2,param_6,0,6,param_8);
      iVar6 = iVar7;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
    } while (iVar7 != param_4 + (param_7 - 1U >> 1) + 1);
  }
  return;
}
