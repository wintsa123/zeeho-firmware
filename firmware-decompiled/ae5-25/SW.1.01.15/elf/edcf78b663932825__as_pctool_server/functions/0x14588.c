// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、audioPrint、strncmp、free，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014588
// 地址：0x14588
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00014588(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint *__ptr;
  byte *__s1;
  int *piVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  uint local_24;

  local_24 = 0x128;
  __ptr = calloc(0xa04,1);
  if (__ptr == (uint *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x573,"malloc mem failed\n");
  }
  else {
    if (param_3 < 1) {
      bVar2 = false;
      bVar4 = bVar2;
    }
    else {
      __s1 = (byte *)*param_2;
      iVar3 = *__s1 - 0x65;
      if ((iVar3 == 0) && (iVar3 = __s1[1] - 0x78, iVar3 == 0)) {
        iVar3 = __s1[2] - 0x74;
      }
      bVar2 = iVar3 == 0;
      iVar3 = strncmp((char *)__s1,"default",7);
      bVar4 = true;
      if (iVar3 != 0) {
        if (param_3 == 1) {
          bVar4 = false;
        }
        else {
          iVar3 = strncmp((char *)param_2[1],"default",7);
          bVar4 = iVar3 == 0;
        }
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,__ptr + 1,&local_24,bVar2,bVar4);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 4);
      *__ptr = local_24 << 0x18 | (local_24 >> 8 & 0xff) << 0x10 | (local_24 >> 0x10 & 0xff) << 8 |
               local_24 >> 0x18;
      (**(code **)(iVar3 + 0x28))(*(undefined4 *)(iVar3 + 0x2c),__ptr,local_24 + 4);
      free(__ptr);
      *param_4 = 0x5d6b6f5b;
      *(undefined1 *)(param_4 + 1) = 0;
      return 5;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x585,"get MP.bin failed\n");
    free(__ptr);
  }
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
