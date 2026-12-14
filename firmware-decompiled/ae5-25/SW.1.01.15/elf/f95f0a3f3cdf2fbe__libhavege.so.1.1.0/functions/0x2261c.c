// 功能：实现 havege_ndcreate：处理相关业务逻辑；调用 calloc、havege_nddestroy、FUN_00012750，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：havege_ndcreate
// 地址：0x2261c
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int * havege_ndcreate(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *(uint *)(param_1 + 0x48);
  uVar7 = *(uint *)(*(int *)(param_1 + 0x10) + 0x30);
  piVar1 = calloc((uVar6 + 0x4014) * 4,1);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar4 = *(uint *)(param_1 + 0x34);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[3] = uVar4 & 0xff00;
    piVar1[6] = iVar2;
    piVar1[2] = uVar6;
    piVar1[4] = uVar6 >> 3;
    piVar1[8] = iVar5;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 0;
    piVar1[0x10] = (int)(piVar1 + uVar6 + 0x14);
    piVar1[10] = (uVar7 & 0x1fffff) * 0x200 + -1;
    pvVar3 = calloc((piVar1[10] + 0x1001) * 4,1);
    if (pvVar3 == (void *)0x0) {
      havege_nddestroy(piVar1);
      *(undefined4 *)(param_1 + 0x30) = 5;
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0x13] = (int)pvVar3;
      iVar2 = 0x1f;
      piVar1[9] = (int)((int)pvVar3 + (0x1000 - (((uint)pvVar3 & 0xfff) >> 2)) * 4);
      FUN_00012750(piVar1);
      iVar5 = piVar1[0xf];
      do {
        FUN_00012750(piVar1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (piVar1[0xf] == iVar5) {
        *(undefined4 *)(param_1 + 0x30) = 0x13;
        havege_nddestroy(piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x28);
        while (iVar5 = (**(code **)(iVar2 + 4))(piVar1,0), iVar5 != 0) {
          FUN_00012750(piVar1);
        }
        iVar2 = piVar1[0x11];
        *(int *)(param_1 + 0x30) = iVar2;
        if (iVar2 == 0) {
          piVar1[5] = uVar6;
          if (-1 < piVar1[3] << 0x17) {
            piVar1[4] = uVar6;
          }
        }
        else {
          havege_nddestroy();
          piVar1 = (int *)0x0;
        }
      }
    }
  }
  return piVar1;
}
