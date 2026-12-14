// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_Allocate、gcsSURF_NODE_Construct、gcoHAL_Call、gcoHAL_GetHardwareType、gcoOS_Free，操作全局量 DAT_000554f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000191b4
// 地址：0x191b4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000191b4(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_164;
  undefined4 local_160 [8];
  int local_140;
  int local_13c;
  int local_138;
  int local_130;

  DAT_000554f8 = DAT_000554f8 + 1;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    if (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 4)) {
      local_164 = *(int **)(param_1 + 0xc);
      iVar3 = gcoOS_Allocate(0,0x54,&local_164);
      piVar1 = local_164;
      if (iVar3 == 0) {
        iVar3 = gcsSURF_NODE_Construct(local_164 + 2,0x100,0x40,6,0,1);
        if (iVar3 == 0) {
          local_140 = piVar1[0x11];
          piVar1[0x14] = 0;
          local_160[0] = 0xd;
          local_13c = iVar3;
          iVar3 = gcoHAL_Call(0,local_160);
          if (-1 < iVar3) {
            piVar1[8] = local_138;
            piVar1[7] = 1;
            piVar1[4] = 1;
            piVar1[0xb] = local_130;
            gcoHAL_GetHardwareType(0,piVar1 + 5);
            piVar1[3] = piVar1[3] + 1;
            iVar2 = *(int *)(param_1 + 0x18);
            *piVar1 = iVar2;
            if (iVar2 == 0) {
              piVar1[1] = 0;
              *(int **)(param_1 + 0x14) = piVar1;
              *(int **)(param_1 + 0x18) = piVar1;
            }
            else {
              piVar1[1] = 0;
              *(int **)(*(int *)(param_1 + 0x18) + 4) = piVar1;
              *(int **)(param_1 + 0x18) = piVar1;
            }
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
            *param_2 = (int)piVar1;
          }
        }
        else {
          gcoOS_Free(0,piVar1);
        }
      }
    }
    else {
      iVar3 = -3;
      if (*(uint *)(param_1 + 8) != 0) {
        iVar3 = *(int *)(param_1 + 0x18);
        *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x50) = 0;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        *param_2 = iVar3;
        iVar3 = 0;
      }
    }
  }
  else {
    iVar3 = 0;
    *param_2 = *(int *)(param_1 + 0x18);
  }
  gcoOS_DebugStatus2Name(iVar3);
  DAT_000554f8 = DAT_000554f8 + 1;
  return iVar3;
}
