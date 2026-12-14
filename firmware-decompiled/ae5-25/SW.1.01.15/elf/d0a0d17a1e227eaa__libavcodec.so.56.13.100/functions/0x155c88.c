// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00155b00、FUN_00155618，操作全局量 DAT_00446bd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00155c88
// 地址：0x155c88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00155c88(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = *(char *)(param_5 + 0xc);
  iVar2 = 0;
  uVar3 = param_4;
  while( true ) {
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') && (*(int *)(param_3 + iVar2 * 0x40) != 0)) {
        FUN_00155b00(*(int *)(param_2 + iVar2 * 4) + param_1,param_3 + iVar2 * 0x40,param_4,
                     iVar2 * 0x40,uVar3);
      }
      else {
        FUN_00155618(*(int *)(param_2 + iVar2 * 4) + param_1);
      }
    }
    if (iVar2 + 4 == 0x10) break;
    cVar1 = *(char *)(param_5 + (uint)(byte)(&DAT_00446bd4)[iVar2]);
    iVar2 = iVar2 + 4;
  }
  return;
}
