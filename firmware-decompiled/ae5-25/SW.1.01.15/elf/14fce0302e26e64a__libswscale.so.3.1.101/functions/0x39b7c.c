// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039b7c
// 地址：0x39b7c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00039b7c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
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
    puVar4 = (undefined2 *)(param_2 + 2 + param_1);
    iVar5 = param_4;
    do {
      uVar2 = puVar4[-1];
      puVar3 = (undefined2 *)((int)puVar4 + (-2 - param_2));
      uVar1 = puVar3[1];
      local_32 = (undefined1)*puVar3;
      local_34 = (undefined1)*puVar4;
      local_30 = (undefined1)uVar1;
      iVar6 = iVar5 + 1;
      puVar4 = puVar4 + 2;
      local_2d = (undefined1)uVar2;
      local_33 = (undefined1)
                 (((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) +
                  ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) >> 9);
      local_31 = local_34;
      local_2f = local_32;
      local_2e = local_34;
      local_2c = local_32;
      local_2b = local_34;
      local_2a = local_33;
      local_29 = local_32;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar5,2,2,param_6,0,6,param_8);
      iVar5 = iVar6;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
    } while (iVar6 != param_4 + (param_7 - 1U >> 1) + 1);
  }
  return;
}
