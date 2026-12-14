// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008b908、FUN_0009d060、FUN_00080e00，使用字符串 "ustar"，并访问全局量 LAB_000a8fd6_1，包含循环遍历。
// 名称：FUN_0005c9c8
// 地址：0x5c9c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005c9c8(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte abStack_210 [100];
  undefined1 auStack_1ac [8];
  undefined1 auStack_1a4 [8];
  undefined1 auStack_19c [8];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [7];
  undefined1 local_175;
  undefined1 local_174;
  undefined1 auStack_10f [255];

  FUN_0008b6e8(abStack_210,0,0x200);
  FUN_0008b908(abStack_210,param_1);
  FUN_0009d060(auStack_1ac,&LAB_000a8fd6_1,*(uint *)(param_2 + 0x10) & 0x1ff);
  FUN_0009d060(auStack_1a4,&LAB_000a8fd6_1,*(uint *)(param_2 + 0x18) & 0x1fffff);
  FUN_0009d060(auStack_19c,&LAB_000a8fd6_1,*(uint *)(param_2 + 0x1c) & 0x1fffff);
  FUN_0009d060(auStack_194,&LAB_000a8fd6_1,*(undefined4 *)(param_2 + 0x30));
  iVar3 = 0;
  FUN_0009d060(auStack_188,&DAT_000b1d7a,*(int *)(param_2 + 0x50),
               *(int *)(param_2 + 0x50) >> 0x1f & 1);
  local_174 = param_3;
  FUN_0008b908(auStack_10f,"ustar  ");
  iVar1 = 0xe0;
  local_175 = 0x20;
  pbVar2 = abStack_210;
  do {
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (iVar3 != 0x200);
  FUN_0009d060(auStack_17c,&DAT_000b1d7f,iVar1);
  FUN_00080e00(1,abStack_210,0x200);
  return;
}
