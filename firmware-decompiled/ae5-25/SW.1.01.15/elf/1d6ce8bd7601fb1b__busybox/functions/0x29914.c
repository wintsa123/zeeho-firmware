// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a008e、FUN_0008f9c4、FUN_0009d046、FUN_0008b864、FUN_00025f94，使用字符串 "eEfgG"，并访问全局量 DAT_000c6db8，根据条件分支处理。
// 名称：FUN_00029914
// 地址：0x29914
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00029914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  double dVar4;

  if (param_6 != 0) {
    FUN_000a008e(param_1,param_2);
    dVar4 = (double)FUN_0008f9c4();
    if (dVar4 == (double)CONCAT44(param_2,param_1)) {
      FUN_0009d046(param_3,param_4,&DAT_000c6db8);
      return;
    }
  }
  pcVar3 = param_5;
  do {
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  iVar2 = FUN_0008b864(&LAB_000a80f8,cVar1);
  if (iVar2 != 0) {
    FUN_0009d046(param_3,param_4,param_5,(int)(longlong)(double)CONCAT44(param_2,param_1));
    return;
  }
  iVar2 = FUN_0008b864("eEfgG",cVar1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00025f94("Invalid format specifier");
  }
  FUN_0009d046(param_3,param_4,param_5);
  return;
}
