// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190、memset、memcpy，使用字符串 "saving regexp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d78
// 地址：0x83d78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00083d78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  if ((int)param_1[0x16] < 0x989681) {
    iVar4 = param_1[8];
    param_1[0x16] = param_1[0x16] + 1;
    if (iVar4 == 0) {
      param_1[8] = 4;
      pvVar1 = (void *)(*xmlMalloc)(0x40);
      param_1[10] = pvVar1;
      if (pvVar1 == (void *)0x0) {
        FUN_00083190(0,"saving regexp");
        param_1[8] = 0;
        return;
      }
      memset(pvVar1,0,param_1[8] << 4);
      iVar3 = param_1[9];
    }
    else {
      iVar3 = param_1[9];
      if (iVar4 <= iVar3) {
        param_1[8] = iVar4 << 1;
        iVar3 = (*xmlRealloc)(param_1[10],iVar4 << 5,iVar4 << 1,xmlRealloc,param_4);
        if (iVar3 == 0) {
          FUN_00083190(0,"saving regexp");
          param_1[8] = (int)param_1[8] / 2;
          return;
        }
        param_1[10] = iVar3;
        memset((void *)(iVar3 + iVar4 * 0x10),0,(param_1[8] - iVar4) * 0x10);
        iVar3 = param_1[9];
      }
    }
    iVar2 = *(int *)(param_1[2] + 0x14);
    iVar5 = param_1[10] + iVar3 * 0x10;
    uVar6 = param_1[0xe];
    *(undefined4 *)(param_1[10] + iVar3 * 0x10) = param_1[5];
    iVar4 = param_1[6];
    *(undefined4 *)(iVar5 + 4) = uVar6;
    *(int *)(iVar5 + 8) = iVar4 + 1;
    if (0 < iVar2) {
      pvVar1 = *(void **)(iVar5 + 0xc);
      if (pvVar1 == (void *)0x0) {
        uVar6 = (*xmlMalloc)(iVar2 << 2);
        iVar4 = param_1[9];
        iVar3 = param_1[10];
        *(undefined4 *)(iVar5 + 0xc) = uVar6;
        pvVar1 = *(void **)(iVar3 + iVar4 * 0x10 + 0xc);
        if (pvVar1 == (void *)0x0) {
          FUN_00083190(0,"saving regexp");
          *param_1 = 0xfffffffb;
          return;
        }
        iVar2 = *(int *)(param_1[2] + 0x14);
      }
      memcpy(pvVar1,(void *)param_1[0xb],iVar2 << 2);
      iVar3 = param_1[9];
    }
    param_1[9] = iVar3 + 1;
  }
  return;
}
