// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002eaf1c
// 地址：0x2eaf1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002eaf1c(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if (param_5 < 2) {
    if (param_1 < param_4) {
      memcpy((void *)(param_3 + 0x240),(void *)(param_3 + param_1 * 2),0x48);
      param_1 = 0x120;
    }
    if (7 < param_4) {
      uVar5 = param_4 - 8U >> 3;
      puVar2 = (undefined2 *)(param_3 + param_1 * 2);
      puVar3 = param_2 + 0x10;
      do {
        puVar4 = puVar3 + 0x10;
        puVar2[-8] = CONCAT11(puVar3[-2],puVar3[-1]);
        puVar2[-7] = CONCAT11(puVar3[-10],puVar3[-9]);
        puVar2[-6] = CONCAT11(puVar3[-4],puVar3[-3]);
        puVar2[-5] = CONCAT11(puVar3[-8],puVar3[-7]);
        puVar2[-4] = CONCAT11(puVar3[-0x10],puVar3[-0xf]);
        puVar2[-3] = CONCAT11(puVar3[-0xc],puVar3[-0xb]);
        puVar2[-2] = CONCAT11(puVar3[-0xe],puVar3[-0xd]);
        puVar2[-1] = CONCAT11(puVar3[-6],puVar3[-5]);
        puVar2 = puVar2 + -8;
        puVar3 = puVar4;
      } while (puVar4 != param_2 + (uVar5 + 2) * 0x10);
      param_1 = param_1 + -8 + uVar5 * -8;
    }
  }
  else {
    if (param_1 < param_4) {
      memcpy((void *)(param_3 + 0x240),(void *)(param_3 + param_1 * 2),0x48);
      memcpy((void *)(param_3 + 0x4d0),(void *)(param_3 + 0x290 + param_1 * 2),0x48);
      param_1 = 0x120;
    }
    uVar5 = param_4 - 8;
    if (-1 < (int)uVar5) {
      uVar6 = uVar5 & 0xfffffff8;
      puVar2 = (undefined2 *)(param_3 + param_1 * 2);
      do {
        uVar5 = uVar5 - 8;
        puVar2[-8] = CONCAT11(param_2[0x1c],param_2[0x1d]);
        puVar2[-7] = CONCAT11(param_2[0xc],param_2[0xd]);
        puVar2[-6] = CONCAT11(param_2[0x18],param_2[0x19]);
        puVar2[-5] = CONCAT11(param_2[0x10],param_2[0x11]);
        puVar2[-4] = CONCAT11(*param_2,param_2[1]);
        puVar2[-3] = CONCAT11(param_2[8],param_2[9]);
        puVar2[-2] = CONCAT11(param_2[4],param_2[5]);
        puVar2[-1] = CONCAT11(param_2[0x14],param_2[0x15]);
        puVar2[0x140] = CONCAT11(param_2[0x1e],param_2[0x1f]);
        puVar2[0x141] = CONCAT11(param_2[0xe],param_2[0xf]);
        puVar2[0x142] = CONCAT11(param_2[0x1a],param_2[0x1b]);
        puVar2[0x143] = CONCAT11(param_2[0x12],param_2[0x13]);
        puVar2[0x144] = CONCAT11(param_2[2],param_2[3]);
        puVar2[0x145] = CONCAT11(param_2[10],param_2[0xb]);
        puVar2[0x146] = CONCAT11(param_2[6],param_2[7]);
        puVar2[0x147] = CONCAT11(param_2[0x16],param_2[0x17]);
        puVar2 = puVar2 + -8;
        param_2 = param_2 + 0x20;
      } while (uVar5 != (param_4 + -0x10) - uVar6);
      param_1 = (param_1 + -8) - uVar6;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
