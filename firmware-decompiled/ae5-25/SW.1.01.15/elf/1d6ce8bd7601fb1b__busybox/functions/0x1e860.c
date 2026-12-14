// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097610、FUN_0008b908、FUN_000976be，操作全局量 DAT_000a750b、DAT_000d9a78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e860
// 地址：0x1e860
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001e860(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;

  puVar5 = &DAT_000a750b;
  if (param_2 != (undefined1 *)0x0) {
    puVar5 = param_2;
  }
  iVar1 = FUN_0008b934(puVar5);
  puVar2 = (undefined4 *)FUN_00097610(iVar1 + 0x18);
  uVar4 = param_1[0x19];
  *puVar2 = param_1[0x18];
  puVar2[1] = uVar4;
  uVar4 = param_1[1];
  puVar2[2] = *param_1;
  puVar2[3] = uVar4;
  *(bool *)(puVar2 + 5) = (param_1[4] & 0xf000) == 0x4000;
  FUN_0008b908((int)puVar2 + 0x15,puVar5);
  if (DAT_000d9a78 == 0) {
    DAT_000d9a78 = FUN_000976be(0x4dc);
  }
  iVar1 = DAT_000d9a78;
  uVar3 = param_1[0x18];
  puVar2[4] = *(undefined4 *)(DAT_000d9a78 + (uVar3 % 0x137) * 4);
  *(undefined4 **)(iVar1 + (uVar3 % 0x137) * 4) = puVar2;
  return;
}
