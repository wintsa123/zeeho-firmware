// 功能：向 pipe 缓冲区批量写入数据并推进 pipe 环形队列：按迭代器当前偏移分配新页（__alloc_pages_nodemask，标志 0x24200c0），逐页填写 page/offset/len 并返回实际填充字节数。
// 名称：push_pipe
// 地址：0xc0538f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint push_pipe(int param_1,uint param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (*(uint *)(param_1 + 8) <= param_2) {
    param_2 = *(uint *)(param_1 + 8);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = param_2;
    if (iVar2 == 0) {
      *param_3 = uVar4;
      *param_4 = 0;
    }
    else {
      iVar1 = uVar4 * 0x18;
      if (*(undefined **)(*(int *)(iVar3 + 0x44) + iVar1 + 0xc) == &DAT_c06d33a8 && iVar2 != 0x1000)
      {
        *param_3 = uVar4;
        uVar5 = iVar2 + -0x1000 + param_2;
        *param_4 = iVar2;
        if ((int)uVar5 < 1) {
          iVar1 = iVar1 + *(int *)(iVar3 + 0x44);
          *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_2;
          return param_2;
        }
        *(undefined4 *)(iVar1 + *(int *)(iVar3 + 0x44) + 8) = 0x1000;
        uVar4 = uVar4 + 1 & *(int *)(iVar3 + 0x1c) - 1U;
      }
      else {
        uVar4 = uVar4 + 1 & *(int *)(iVar3 + 0x1c) - 1U;
        *param_3 = uVar4;
        *param_4 = 0;
      }
    }
    while ((*(uint *)(iVar3 + 0x18) != uVar4 || (*(int *)(iVar3 + 0x14) == 0))) {
      iVar2 = __alloc_pages_nodemask(0x24200c0,0,&DAT_c0834478,0,param_4);
      iVar1 = uVar4 * 0x18;
      if (iVar2 == 0) break;
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
      *(undefined **)(*(int *)(iVar3 + 0x44) + iVar1 + 0xc) = &DAT_c06d33a8;
      *(int *)(*(int *)(iVar3 + 0x44) + iVar1) = iVar2;
      *(undefined4 *)(*(int *)(iVar3 + 0x44) + iVar1 + 4) = 0;
      if (uVar5 < 0x1001) {
        *(uint *)(iVar1 + *(int *)(iVar3 + 0x44) + 8) = uVar5;
        return param_2;
      }
      *(undefined4 *)(iVar1 + *(int *)(iVar3 + 0x44) + 8) = 0x1000;
      uVar4 = uVar4 + 1 & *(int *)(iVar3 + 0x1c) - 1U;
      uVar5 = uVar5 - 0x1000;
    }
    param_2 = param_2 - uVar5;
  }
  return param_2;
}
