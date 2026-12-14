// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dd00b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd0082
// 地址：0x2dd0082
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd0082(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    if (((int)(uint)*(byte *)(param_1 + 0xf1) <= iVar4) ||
       (pcVar2 = *(char **)(param_1 + iVar4 * 4), pcVar2 == (char *)0x0)) {
      return 0;
    }
    cVar1 = *pcVar2;
    if (cVar1 == '\x02') {
      iVar3 = *(int *)(pcVar2 + 0x28);
LAB_ram_02dd00b6:
      if (param_2 == *(int *)(iVar3 + 0x88)) {
        return 1;
      }
    }
    else {
      if (cVar1 == '\x03') {
        iVar3 = *(int *)(pcVar2 + 0x20);
        goto LAB_ram_02dd00b6;
      }
      if (cVar1 == '\x01') {
        iVar3 = *(int *)(pcVar2 + 0x24);
        goto LAB_ram_02dd00b6;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
