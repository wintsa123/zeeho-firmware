// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420660b0
// 地址：0x420660b0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420660b0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;

  puVar4 = (undefined1 *)(*(int *)(param_1 + 4) + param_2);
  if (*(char *)(param_1 + 10) == '\x02') {
    iVar6 = param_2;
    if (*(char *)(param_1 + 9) == '\b') {
      if (param_3 == 0) {
        puVar7 = (undefined1 *)(param_2 + 2);
        iVar6 = param_2 + 1;
      }
      else {
        puVar7 = (undefined1 *)(param_2 + 1);
      }
      if (puVar7 < puVar4) {
        puVar2 = (undefined1 *)(iVar6 + -1);
        puVar1 = puVar7;
        do {
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar1;
          puVar1 = puVar1 + 2;
        } while (puVar2 != (undefined1 *)(iVar6 + ((uint)(puVar4 + (-1 - (int)puVar7)) >> 1)));
        iVar6 = iVar6 + ((uint)(puVar4 + (-1 - (int)puVar7)) >> 1) + 1;
      }
      *(undefined1 *)(param_1 + 0xb) = 8;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      puVar7 = (undefined1 *)(param_2 + 2);
      if (param_3 == 0) {
        puVar7 = (undefined1 *)(param_2 + 4);
        iVar6 = param_2 + 2;
      }
      if (puVar7 < puVar4) {
        iVar3 = iVar6 + 2;
        puVar2 = puVar7;
        do {
          iVar5 = iVar3 + 2;
          *(undefined1 *)(iVar3 + -2) = *puVar2;
          *(undefined1 *)(iVar3 + -1) = puVar2[1];
          iVar3 = iVar5;
          puVar2 = puVar2 + 4;
        } while (iVar5 != iVar6 + 4 + ((uint)(puVar4 + (-1 - (int)puVar7)) >> 2) * 2);
        iVar6 = iVar6 + (((uint)(puVar4 + (-1 - (int)puVar7)) >> 2) + 1) * 2;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x10;
    }
    *(int *)(param_1 + 4) = iVar6 - param_2;
    *(undefined1 *)(param_1 + 10) = 1;
    if (*(char *)(param_1 + 8) == '\x04') {
      *(undefined1 *)(param_1 + 8) = 0;
    }
    return;
  }
  if (*(char *)(param_1 + 10) == '\x04') {
    iVar6 = param_2;
    if (*(char *)(param_1 + 9) == '\b') {
      puVar7 = (undefined1 *)(param_2 + 1);
      if (param_3 == 0) {
        puVar7 = (undefined1 *)(param_2 + 4);
        iVar6 = param_2 + 3;
      }
      if (puVar7 < puVar4) {
        iVar3 = iVar6 + 3;
        puVar2 = puVar7;
        do {
          iVar5 = iVar3 + 3;
          *(undefined1 *)(iVar3 + -3) = *puVar2;
          *(undefined1 *)(iVar3 + -2) = puVar2[1];
          *(undefined1 *)(iVar3 + -1) = puVar2[2];
          iVar3 = iVar5;
          puVar2 = puVar2 + 4;
        } while (iVar5 != iVar6 + 6 + ((uint)(puVar4 + (-1 - (int)puVar7)) >> 2) * 3);
        iVar6 = iVar6 + (((uint)(puVar4 + (-1 - (int)puVar7)) >> 2) + 1) * 3;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x18;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      puVar7 = (undefined1 *)(param_2 + 2);
      if (param_3 == 0) {
        puVar7 = (undefined1 *)(param_2 + 8);
        iVar6 = param_2 + 6;
      }
      if (puVar7 < puVar4) {
        iVar3 = iVar6 + 6;
        puVar2 = puVar7;
        do {
          iVar5 = iVar3 + 6;
          *(undefined1 *)(iVar3 + -6) = *puVar2;
          *(undefined1 *)(iVar3 + -5) = puVar2[1];
          *(undefined1 *)(iVar3 + -4) = puVar2[2];
          *(undefined1 *)(iVar3 + -3) = puVar2[3];
          *(undefined1 *)(iVar3 + -2) = puVar2[4];
          *(undefined1 *)(iVar3 + -1) = puVar2[5];
          iVar3 = iVar5;
          puVar2 = puVar2 + 8;
        } while (iVar5 != ((uint)(puVar4 + (-1 - (int)puVar7)) >> 3) * 6 + iVar6 + 0xc);
        iVar6 = iVar6 + ((uint)(puVar4 + (-1 - (int)puVar7)) >> 3) * 6 + 6;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x30;
    }
    *(int *)(param_1 + 4) = iVar6 - param_2;
    *(undefined1 *)(param_1 + 10) = 3;
    if (*(char *)(param_1 + 8) == '\x06') {
      *(undefined1 *)(param_1 + 8) = 2;
    }
  }
  return;
}
