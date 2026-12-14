// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003aabc
// 地址：0x3aabc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003aabc(undefined2 *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;

  if (0 < param_5) {
    puVar2 = param_1;
    puVar4 = param_3 + param_4;
    do {
      uVar1 = (undefined1)*(undefined2 *)((int)puVar2 + param_2 + 2);
      puVar4[2] = uVar1;
      puVar4[5] = uVar1;
      param_3[5] = uVar1;
      param_3[2] = uVar1;
      param_3[4] = (char)puVar2[1];
      uVar1 = (undefined1)
              (((*(ushort *)((int)puVar2 + param_2) & 0xff) << 8 |
               (uint)(*(ushort *)((int)puVar2 + param_2) >> 8)) +
               (((ushort)puVar2[1] & 0xff) << 8 | (uint)((ushort)puVar2[1] >> 8)) >> 9);
      puVar4[4] = uVar1;
      param_3[1] = uVar1;
      puVar4[1] = (char)*(undefined2 *)((int)puVar2 + param_2);
      puVar3 = puVar2 + 2;
      uVar1 = (undefined1)*puVar2;
      *puVar4 = uVar1;
      param_3[3] = uVar1;
      *param_3 = uVar1;
      puVar4[3] = uVar1;
      puVar2 = puVar3;
      puVar4 = puVar4 + 6;
      param_3 = param_3 + 6;
    } while (puVar3 != param_1 + ((param_5 - 1U >> 1) + 1) * 2);
  }
  return;
}
