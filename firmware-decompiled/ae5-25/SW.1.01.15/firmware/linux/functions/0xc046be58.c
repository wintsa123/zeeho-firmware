// 功能：将可回收页轮转到 LRU 尾部，处理 PG_lru/PG_dirty 检查后经 pagevec_lru_move_fn 执行。
// 名称：rotate_reclaimable_page
// 地址：0xc046be58
// 组件：Linux
// 反编译器：Ghidra 12.2

void rotate_reclaimable_page(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_c;

  if (param_1[5] << 0x1f < 0) {
    piVar4 = (int *)(param_1[5] + -1);
  }
  else {
    piVar4 = param_1;
  }
  if (-1 < *piVar4 << 0x1f) {
    if (param_1[5] << 0x1f < 0) {
      piVar4 = (int *)(param_1[5] + -1);
    }
    else {
      piVar4 = param_1;
    }
    if (-1 < *piVar4 << 0x1b) {
      if (param_1[5] << 0x1f < 0) {
        piVar4 = (int *)(param_1[5] + -1);
      }
      else {
        piVar4 = param_1;
      }
      if (-1 < *piVar4 << 0x19) {
        if (param_1[5] << 0x1f < 0) {
          piVar4 = (int *)(param_1[5] + -1);
        }
        else {
          piVar4 = param_1;
        }
        if (-1 < *piVar4 << 0xc) {
          if (param_1[5] << 0x1f < 0) {
            piVar4 = (int *)(param_1[5] + -1);
          }
          else {
            piVar4 = param_1;
          }
          if (*piVar4 << 0x1a < 0) {
            if (param_1[5] << 0x1f < 0) {
              piVar4 = (int *)(param_1[5] + -1);
            }
            else {
              piVar4 = param_1;
            }
            piVar4 = piVar4 + 4;
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = *piVar4 + 1;
            disableIRQinterrupts();
            iVar3 = DAT_c081889c + 1;
            iVar1 = DAT_c081889c * 4;
            DAT_c081889c = iVar3;
            *(int **)(&DAT_c08188a4 + iVar1) = param_1;
            if (((iVar3 == 0xe) || (*param_1 << 0x11 < 0)) || (param_1[5] << 0x1f < 0)) {
              uStack_c = 0;
              pagevec_lru_move_fn(&DAT_c081889c,0xc046b871,&uStack_c);
            }
            return;
          }
        }
      }
    }
  }
  return;
}
