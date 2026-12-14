// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000a8b30、memcpy，操作全局量 LAB_00074168，根据条件分支处理，包含循环遍历。
// 名称：FUN_000740dc
// 地址：0x740dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000740dc(byte *param_1,int param_2,uint *param_3,void *param_4,int param_5,char param_6,
                 void *param_7)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint local_30 [3];

  local_30[0] = 0;
  local_30[1] = 0;
  memset(param_7,0x20,0x38);
  FUN_000a8b30(param_5,8);
  if (param_2 != 0) {
    uVar4 = 0x1f;
    pbVar3 = param_1;
    do {
      if ((1 << (uVar4 & 0xff) & *param_3) != 0) {
        uVar1 = (uint)pbVar3[1] + (uint)*pbVar3;
        iVar2 = (int)uVar1 >> 6;
        iVar5 = ((int)uVar1 >> 1) - (uint)*param_1;
        uVar1 = 1 << ((uVar1 & 0x3f) >> 1);
        local_30[iVar2] = local_30[iVar2] | uVar1;
        if ((uVar1 & *(uint *)((int)param_4 + iVar2 * 4)) == 0) {
          *(char *)((int)param_7 + iVar5) = param_6;
          if ('\x0f' < param_6) goto LAB_00074168;
        }
        else {
          *(undefined1 *)((int)param_7 + iVar5) = 0;
        }
        *(uint *)(param_5 + iVar2 * 4) = uVar1 | *(uint *)(param_5 + iVar2 * 4);
      }
LAB_00074168:
      if (uVar4 == 0) {
        param_3 = param_3 + 1;
        uVar4 = 0x1f;
      }
      else {
        uVar4 = uVar4 - 1;
      }
      pbVar3 = pbVar3 + 1;
    } while (param_1 + param_2 != pbVar3);
  }
  memcpy(param_4,local_30,8);
  return;
}
