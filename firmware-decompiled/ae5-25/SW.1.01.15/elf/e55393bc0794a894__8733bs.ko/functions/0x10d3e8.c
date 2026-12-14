// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x109、0x10a。
// 名称：FUN_0010d3e8
// 地址：0x10d3e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d3e8(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char local_11;

  local_11 = '\0';
  if ((*(char *)(*(int *)(param_1 + 0x2f4) + 0x14) != '\0') &&
     (((param_2 != 0 || (*(byte *)(param_1 + 0x109) != param_3)) ||
      (*(byte *)(param_1 + 0x10a) != param_4)))) {
    if (*(char *)(param_1 + 0x109) == '\0') {
      uVar3 = (**(code **)(param_1 + 0x388))(param_1,0x430);
      *(undefined4 *)(param_1 + 0x20c) = uVar3;
      uVar3 = (**(code **)(param_1 + 0x388))(param_1,0x434);
      *(undefined4 *)(param_1 + 0x210) = uVar3;
      uVar2 = (**(code **)(param_1 + 0x380))(param_1,0x42a);
      *(undefined2 *)(param_1 + 0x1d4) = uVar2;
    }
    if (*(char *)(param_1 + 0x10a) == '\0') {
      uVar1 = (**(code **)(param_1 + 0x374))(param_1,0x455);
      *(undefined1 *)(param_1 + 0x1b5) = uVar1;
    }
    *(char *)(param_1 + 0x109) = (char)param_3;
    *(char *)(param_1 + 0x10a) = (char)param_4;
    if (param_3 == 0) {
      (**(code **)(param_1 + 0x37c))(param_1,0x45e,8,0);
      (**(code **)(param_1 + 0x37c))(param_1,0x426,0xf,0);
      (**(code **)(param_1 + 900))(param_1,0x42a,*(undefined2 *)(param_1 + 0x1d4));
      (**(code **)(param_1 + 0x38c))(param_1,0x430,*(undefined4 *)(param_1 + 0x20c));
      (**(code **)(param_1 + 0x38c))(param_1,0x434,*(undefined4 *)(param_1 + 0x210));
    }
    else {
      (**(code **)(param_1 + 0x37c))(param_1,0x45e,8,1);
      if (*(byte *)(param_1 + 0x7a) < 2) {
        uVar3 = 0xf;
      }
      else {
        uVar3 = 0;
      }
      (**(code **)(param_1 + 0x37c))(param_1,0x426,0xf,uVar3);
      (**(code **)(param_1 + 900))(param_1,0x42a,0x808);
      (**(code **)(param_1 + 0x3c4))(param_1,0xe,&local_11);
      if (local_11 == '\0') {
        (**(code **)(param_1 + 0x38c))(param_1,0x430,0x1000000);
        (**(code **)(param_1 + 0x38c))(param_1,0x434,0x4030201);
      }
      else {
        (**(code **)(param_1 + 0x38c))(param_1,0x430,0x1000000);
        (**(code **)(param_1 + 0x38c))(param_1,0x434,0x1010101);
      }
    }
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x378))(param_1,0x455,*(undefined1 *)(param_1 + 0x1b5));
    }
    else {
      (**(code **)(param_1 + 0x378))(param_1,0x455,0x20);
    }
  }
  return;
}
