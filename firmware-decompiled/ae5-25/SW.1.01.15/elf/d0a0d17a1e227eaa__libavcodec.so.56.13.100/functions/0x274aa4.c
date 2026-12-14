// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00274aa4
// 地址：0x274aa4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00274aa4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar2 = *(int **)(param_1 + 0x3c);
  if (0 < *piVar2) {
    iVar3 = piVar2[3];
    memset((void *)(iVar3 + 0x480),0,0x2000);
    memset((void *)(iVar3 + 0x48a0),0,0x1200);
    iVar1 = *piVar2;
    *(undefined4 *)(iVar3 + 0x440) = 0;
    *(undefined4 *)(iVar3 + 0x80a4) = 0;
    if (1 < iVar1) {
      iVar3 = piVar2[4];
      memset((void *)(iVar3 + 0x480),0,0x2000);
      memset((void *)(iVar3 + 0x48a0),0,0x1200);
      iVar1 = *piVar2;
      *(undefined4 *)(iVar3 + 0x440) = 0;
      *(undefined4 *)(iVar3 + 0x80a4) = 0;
      if (2 < iVar1) {
        iVar3 = piVar2[5];
        memset((void *)(iVar3 + 0x480),0,0x2000);
        memset((void *)(iVar3 + 0x48a0),0,0x1200);
        iVar1 = *piVar2;
        *(undefined4 *)(iVar3 + 0x440) = 0;
        *(undefined4 *)(iVar3 + 0x80a4) = 0;
        if (3 < iVar1) {
          iVar3 = piVar2[6];
          memset((void *)(iVar3 + 0x480),0,0x2000);
          memset((void *)(iVar3 + 0x48a0),0,0x1200);
          iVar1 = *piVar2;
          *(undefined4 *)(iVar3 + 0x440) = 0;
          *(undefined4 *)(iVar3 + 0x80a4) = 0;
          if (4 < iVar1) {
            iVar3 = piVar2[7];
            memset((void *)(iVar3 + 0x480),0,0x2000);
            memset((void *)(iVar3 + 0x48a0),0,0x1200);
            iVar1 = *piVar2;
            *(undefined4 *)(iVar3 + 0x440) = 0;
            *(undefined4 *)(iVar3 + 0x80a4) = 0;
            if (5 < iVar1) {
              iVar3 = piVar2[8];
              memset((void *)(iVar3 + 0x480),0,0x2000);
              memset((void *)(iVar3 + 0x48a0),0,0x1200);
              iVar1 = *piVar2;
              *(undefined4 *)(iVar3 + 0x80a4) = 0;
              *(undefined4 *)(iVar3 + 0x440) = 0;
              if (6 < iVar1) {
                iVar1 = 6;
                piVar5 = piVar2 + 9;
                do {
                  iVar4 = *piVar5;
                  iVar1 = iVar1 + 1;
                  memset((void *)(iVar4 + 0x480),0,0x2000);
                  memset((void *)(iVar4 + 0x48a0),0,0x1200);
                  iVar3 = *piVar2;
                  *(undefined4 *)(iVar4 + 0x440) = 0;
                  *(undefined4 *)(iVar4 + 0x80a4) = 0;
                  piVar5 = piVar5 + 1;
                } while (iVar1 < iVar3);
              }
            }
          }
        }
      }
    }
  }
  return;
}
