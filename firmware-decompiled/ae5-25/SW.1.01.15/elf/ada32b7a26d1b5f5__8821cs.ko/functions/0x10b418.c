// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x585、0x430、0x57c。
// 名称：FUN_0010b418
// 地址：0x10b418
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010b418(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char local_19 [5];

  local_19[0] = '\0';
  if (*(char *)(param_1 + 0x585) == '\0') {
    uVar3 = (**(code **)(param_1 + 900))(param_1,0x430);
    *(undefined4 *)(param_1 + 0x57c) = uVar3;
    uVar3 = (**(code **)(param_1 + 900))(param_1,0x434);
    *(undefined4 *)(param_1 + 0x580) = uVar3;
    uVar2 = (**(code **)(param_1 + 0x37c))(param_1,0x42a);
    *(undefined2 *)(param_1 + 0x57a) = uVar2;
  }
  if (*(char *)(param_1 + 0x586) == '\0') {
    uVar1 = (**(code **)(param_1 + 0x370))(param_1,0x455);
    *(undefined1 *)(param_1 + 0x584) = uVar1;
  }
  if (((param_2 != 0) || (*(byte *)(param_1 + 0x585) != param_3)) ||
     (*(byte *)(param_1 + 0x586) != param_4)) {
    *(char *)(param_1 + 0x585) = (char)param_3;
    *(char *)(param_1 + 0x586) = (char)param_4;
    if (param_3 == 0) {
      (**(code **)(param_1 + 0x378))(param_1,0x45e,8,0);
      (**(code **)(param_1 + 0x378))(param_1,0x426,0xf,0);
      if (*(char *)(param_1 + 0x59c) == '\x01') {
        (**(code **)(param_1 + 0x378))(param_1,0x426,0xf,0);
      }
      (**(code **)(param_1 + 0x380))(param_1,0x42a,*(undefined2 *)(param_1 + 0x57a));
      (**(code **)(param_1 + 0x388))(param_1,0x430,*(undefined4 *)(param_1 + 0x57c));
      (**(code **)(param_1 + 0x388))(param_1,0x434,*(undefined4 *)(param_1 + 0x580));
    }
    else {
      (**(code **)(param_1 + 0x378))(param_1,0x45e,8,1);
      (**(code **)(param_1 + 0x378))(param_1,0x426,0xf);
      (**(code **)(param_1 + 0x380))(param_1,0x42a,0x808);
      (**(code **)(param_1 + 0x3c0))(param_1,0xe,local_19);
      if (local_19[0] == '\0') {
        (**(code **)(param_1 + 0x388))(param_1,0x430,0x1000000);
        (**(code **)(param_1 + 0x388))(param_1,0x434,0x4030201);
      }
      else {
        (**(code **)(param_1 + 0x388))(param_1,0x430,0x1000000);
        (**(code **)(param_1 + 0x388))(param_1,0x434,0x1010101);
      }
    }
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x374))(param_1,0x455,*(undefined1 *)(param_1 + 0x584));
    }
    else {
      (**(code **)(param_1 + 0x374))(param_1,0x455,0x20);
    }
  }
  return;
}
