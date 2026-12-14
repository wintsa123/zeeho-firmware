// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000833c8、FUN_00083190，使用字符串 "add range: atom is NULL"，并访问全局量 LAB_00084a34，根据条件分支处理。
// 名称：FUN_00084984
// 地址：0x84984
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00084984(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if (param_2 == 0) {
    pcVar3 = "add range: atom is NULL";
LAB_00084a34:
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_000833c8(param_1,pcVar3);
    return;
  }
  if (*(int *)(param_2 + 4) != 3) {
    pcVar3 = "add range: atom is not ranges";
    goto LAB_00084a34;
  }
  iVar2 = *(int *)(param_2 + 0x30);
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0x30) = 4;
    iVar2 = (*xmlMalloc)(0x10);
    *(int *)(param_2 + 0x38) = iVar2;
    if (iVar2 == 0) {
      FUN_00083190(param_1,"adding ranges");
      *(undefined4 *)(param_2 + 0x30) = 0;
      return;
    }
  }
  else if (iVar2 <= *(int *)(param_2 + 0x34)) {
    *(int *)(param_2 + 0x30) = iVar2 << 1;
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_2 + 0x38),iVar2 << 3);
    if (iVar2 == 0) {
      FUN_00083190(param_1,"adding ranges");
      *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) / 2;
      return;
    }
    *(int *)(param_2 + 0x38) = iVar2;
    puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
    goto joined_r0x00084a1a;
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
joined_r0x00084a1a:
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00083190(param_1,"allocating range");
    return;
  }
  iVar4 = *(int *)(param_2 + 0x34);
  iVar2 = *(int *)(param_2 + 0x38);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[4] = param_7;
  *(int *)(param_2 + 0x34) = iVar4 + 1;
  *(undefined4 **)(iVar2 + iVar4 * 4) = puVar1;
  return;
}
