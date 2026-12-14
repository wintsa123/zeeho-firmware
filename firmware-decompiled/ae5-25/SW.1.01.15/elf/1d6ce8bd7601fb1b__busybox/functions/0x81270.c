// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000978a8、FUN_000974ee，使用字符串 "%s%s%s"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00081270
// 地址：0x81270
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00081270(undefined1 *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar4 = &DAT_000a750b;
  if (param_1 != (undefined1 *)0x0) {
    puVar4 = param_1;
  }
  iVar2 = FUN_000978a8(puVar4,0x2f);
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 == '/');
  puVar3 = &DAT_000a750b;
  if (iVar2 == 0) {
    puVar3 = &DAT_000aa770;
  }
  FUN_000974ee("%s%s%s",puVar4,puVar3);
  return;
}
