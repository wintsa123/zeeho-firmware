// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c168、FUN_00032650、FUN_000393e4、FUN_00020e30、FUN_00018f20，使用字符串 "Closing connection %ld"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bbcc
// 地址：0x4bbcc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004bbcc(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;

  uVar2 = param_3;
  if (*(int *)(param_2 + 0x1d8) == 0) {
    uVar2 = param_3 | 1;
  }
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    FUN_0002c168();
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  FUN_00032650(param_2);
  if (*(char *)(param_2 + 0x316) != '\0') {
    param_3 = uVar2;
  }
  FUN_000393e4(param_1,param_2);
  if ((*(int *)(param_2 + 0x1b4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_2 + 0x1b4) + 0x30), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2,param_3);
  }
  FUN_00020e30(param_1,"Closing connection %ld",*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38));
  FUN_00018f20(param_1);
  FUN_0001cafc(param_1,1);
  FUN_0001cafc(param_1,0);
  FUN_000393c0(param_1);
  FUN_0004b188(param_1,param_2);
  return;
}
