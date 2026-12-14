// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 DAT_0004a0f9、LAB_0004a0fc_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a188
// 地址：0x4a188
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0004a188(int *param_1,int *param_2,int *param_3,int param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_4;
  if (param_3 == (int *)0x0 || param_2 == (int *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)();
  }
  piVar4 = (int *)param_1[6];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(**(code **)param_1[1])(param_1,0,0x2c,*(code **)param_1[1],iVar5);
    param_1[6] = (int)piVar4;
    piVar4[7] = 0;
    piVar4[8] = 0;
    iVar5 = 0;
  }
  else if ((undefined *)piVar4[2] == &DAT_0004a0f9) {
    iVar5 = piVar4[8];
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)(param_1);
    piVar4 = (int *)param_1[6];
    iVar5 = piVar4[8];
  }
  iVar3 = *param_2;
  piVar4[2] = (int)&DAT_0004a0f9;
  piVar4[3] = 0x4a115;
  piVar4[4] = (int)&LAB_0004a0fc_1;
  if (iVar3 == 0 || iVar3 != iVar5) {
    piVar4[5] = (int)param_2;
    piVar4[6] = (int)param_3;
    piVar4[10] = param_4;
    if ((iVar3 != 0) && (iVar5 = *param_3, iVar5 != 0)) goto LAB_0004a202;
    if (param_4 == 0) {
LAB_0004a214:
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x17;
      (*(code *)*puVar2)(param_1);
      iVar5 = *param_2;
      piVar4[8] = iVar5;
      *piVar4 = iVar5;
    }
    else {
      pvVar1 = malloc(0x1000);
      *param_2 = (int)pvVar1;
      piVar4[7] = (int)pvVar1;
      if (pvVar1 == (void *)0x0) {
        puVar2 = (undefined4 *)*param_1;
        *(undefined8 *)(puVar2 + 5) = 0xa00000036;
        (*(code *)*puVar2)(param_1);
      }
      iVar5 = *param_2;
      *param_3 = 0x1000;
      piVar4[8] = iVar5;
      *piVar4 = iVar5;
    }
    iVar5 = *param_3;
  }
  else {
    if (param_4 != 0) {
      iVar5 = *param_3;
      piVar4[5] = (int)param_2;
      piVar4[6] = (int)param_3;
      piVar4[10] = param_4;
      if (iVar5 == 0) {
        pvVar1 = malloc(0x1000);
        *param_2 = (int)pvVar1;
        piVar4[7] = (int)pvVar1;
        if (pvVar1 == (void *)0x0) {
          puVar2 = (undefined4 *)*param_1;
          *(undefined8 *)(puVar2 + 5) = 0xa00000036;
          (*(code *)*puVar2)(param_1);
        }
        iVar3 = *param_2;
        *param_3 = 0x1000;
        iVar5 = piVar4[9];
        piVar4[8] = iVar3;
        *piVar4 = iVar3;
      }
      else {
        iVar5 = piVar4[9];
        piVar4[8] = iVar3;
        *piVar4 = iVar3;
      }
      goto LAB_0004a208;
    }
    iVar5 = *param_3;
    piVar4[5] = (int)param_2;
    piVar4[6] = (int)param_3;
    piVar4[10] = 0;
    if (iVar5 == 0) goto LAB_0004a214;
LAB_0004a202:
    piVar4[8] = iVar3;
    *piVar4 = iVar3;
  }
  piVar4[9] = iVar5;
LAB_0004a208:
  piVar4[1] = iVar5;
  return;
}
