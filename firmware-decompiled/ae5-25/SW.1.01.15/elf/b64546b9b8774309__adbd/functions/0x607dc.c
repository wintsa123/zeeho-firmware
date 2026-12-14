// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00061622、FUN_0002e9fe、FUN_0005fc80、FUN_00030c5e、memset，操作全局量 LAB_00060bfe，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000607dc
// 地址：0x607dc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000607dc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *local_24;
  int local_1c;
  int local_18;
  int local_14;

  iVar4 = param_4 * 2;
  if (param_4 < 8) {
    FUN_00061622(param_1,param_2,param_4 + param_5,param_3,param_6 + param_4);
  }
  else {
    iVar2 = FUN_0002e9fe(param_2,param_2 + param_4 * 4,param_5,param_4 - param_5);
    iVar3 = FUN_0002e9fe(param_3 + param_4 * 4,param_3,param_6,param_6 - param_4);
    bVar1 = false;
    switch(iVar3 + iVar2 * 3) {
    case 3:
    case 4:
      FUN_0005fc80(param_7,param_2,param_2 + param_4 * 4,param_5,param_4 - param_5);
      FUN_0005fc80(param_7 + param_4 * 4,param_3 + param_4 * 4,param_3,param_6,param_6 - param_4);
      break;
    case -4:
      FUN_0005fc80(param_7,param_2 + param_4 * 4,param_2,param_5,param_5 - param_4);
      FUN_0005fc80(param_7 + param_4 * 4,param_3,param_3 + param_4 * 4,param_6,param_4 - param_6);
      break;
    case -3:
    case -2:
      FUN_0005fc80(param_7,param_2 + param_4 * 4,param_2,param_5,param_5 - param_4);
      FUN_0005fc80(param_7 + param_4 * 4,param_3 + param_4 * 4,param_3,param_6,param_6 - param_4);
      bVar1 = true;
      break;
    case -1:
    case 0:
    case 1:
    case 2:
      FUN_0005fc80(param_7,param_2,param_2 + param_4 * 4,param_5,param_4 - param_5);
      FUN_0005fc80(param_7 + param_4 * 4,param_3,param_3 + param_4 * 4,param_6,param_4 - param_6);
      bVar1 = true;
    }
    if (param_4 == 8) {
      FUN_00030c5e(param_7 + 0x40,param_7,param_7 + 0x20);
      FUN_00030c5e(param_1,param_2,param_3);
      FUN_00061622(param_1 + 0x40,param_2 + 0x20,param_5,param_3 + 0x20,param_6);
      memset((void *)(param_1 + (param_6 + param_5 + 0x10) * 4),0,((0x10 - param_5) - param_6) * 4);
    }
    else {
      iVar2 = param_4 * 0x10 + param_7;
      FUN_00060372(param_7 + param_4 * 8,param_7,param_7 + param_4 * 4,param_4,0,0,iVar2);
      FUN_00060372(param_1,param_2,param_3,param_4,0,0,iVar2);
      local_14 = param_4 / 2;
      if (param_6 < param_5) {
        local_18 = param_5 - local_14;
      }
      else {
        local_18 = param_6 - local_14;
      }
      if (local_18 == 0) {
        FUN_00060372(param_1 + param_4 * 8,param_2 + param_4 * 4,param_3 + param_4 * 4,local_14,
                     param_5 - local_14,param_6 - local_14,iVar2);
        memset((void *)(param_1 + (iVar4 + local_14 * 2) * 4),0,(iVar4 + local_14 * -2) * 4);
      }
      else if (local_18 < 1) {
        memset((void *)(param_1 + param_4 * 8),0,param_4 << 3);
        if ((param_5 < 0x10) && (param_6 < 0x10)) {
          FUN_00061622(param_1 + param_4 * 8,param_2 + param_4 * 4,param_5,param_3 + param_4 * 4,
                       param_6);
        }
        else {
          do {
            local_14 = local_14 / 2;
            if ((local_14 < param_5) || (local_14 < param_6)) {
              FUN_000607dc(param_1 + param_4 * 8,param_2 + param_4 * 4,param_3 + param_4 * 4,
                           local_14,param_5 - local_14,param_6 - local_14,iVar2);
              goto LAB_00060bfe;
            }
          } while ((local_14 != param_5) && (local_14 != param_6));
          FUN_00060372(param_1 + param_4 * 8,param_2 + param_4 * 4,param_3 + param_4 * 4,local_14,
                       param_5 - local_14,param_6 - local_14,iVar2);
        }
      }
      else {
        FUN_000607dc(param_1 + param_4 * 8,param_2 + param_4 * 4,param_3 + param_4 * 4,local_14,
                     param_5 - local_14,param_6 - local_14,iVar2);
        memset((void *)(param_1 + (param_6 + iVar4 + param_5) * 4),0,
               ((iVar4 - param_5) - param_6) * 4);
      }
    }
LAB_00060bfe:
    local_1c = FUN_00030922(param_7,param_1,param_1 + param_4 * 8,iVar4);
    if (bVar1) {
      iVar2 = FUN_00030af2(param_7 + param_4 * 8,param_7,param_7 + param_4 * 8,iVar4);
      iVar2 = -iVar2;
    }
    else {
      iVar2 = FUN_00030922(param_7 + param_4 * 8,param_7 + param_4 * 8,param_7,iVar4);
    }
    local_1c = local_1c + iVar2;
    iVar4 = FUN_00030922(param_1 + param_4 * 4,param_1 + param_4 * 4,param_7 + param_4 * 8,iVar4);
    uVar5 = local_1c + iVar4;
    if (uVar5 != 0) {
      local_24 = (uint *)(param_4 * 0xc + param_1);
      uVar6 = *local_24;
      *local_24 = uVar5 + uVar6;
      if (uVar5 + uVar6 < uVar5) {
        do {
          local_24 = local_24 + 1;
          uVar5 = *local_24;
          *local_24 = uVar5 + 1;
        } while (uVar5 + 1 == 0);
      }
    }
  }
  return;
}
