// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002eb14c
// 地址：0x2eb14c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002eb14c(int param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  if (param_5 < 2) {
    if (param_1 < param_4) {
      memcpy((void *)(param_3 + 0x200),(void *)(param_3 + param_1 * 2),0x90);
      param_1 = 0x100;
    }
    else if (param_1 % 0x10 == 8) {
      param_1 = param_1 + -8;
      iVar8 = param_3 + param_1 * 2;
      param_4 = param_4 + -8;
      *(undefined2 *)(param_3 + param_1 * 2) = param_2[7];
      *(undefined2 *)(iVar8 + 4) = param_2[6];
      *(undefined2 *)(iVar8 + 6) = *param_2;
      *(undefined2 *)(iVar8 + 8) = param_2[5];
      *(undefined2 *)(iVar8 + 10) = param_2[1];
      *(undefined2 *)(iVar8 + 0xc) = param_2[4];
      *(undefined2 *)(iVar8 + 0xe) = param_2[2];
      *(undefined2 *)(iVar8 + 0x10) = param_2[3];
      param_2 = param_2 + 8;
    }
    if (0xf < param_4) {
      uVar3 = param_4 - 0x10U >> 4;
      puVar4 = (undefined2 *)(param_3 + param_1 * 2);
      puVar2 = param_2 + 0x10;
      do {
        puVar5 = puVar2 + 0x10;
        puVar4[-0x10] = puVar2[-1];
        puVar4[-0xf] = puVar2[-9];
        puVar4[-0xe] = puVar2[-2];
        puVar4[-0xd] = puVar2[-8];
        puVar4[-0xc] = puVar2[-3];
        puVar4[-0xb] = puVar2[-7];
        puVar4[-10] = puVar2[-4];
        puVar4[-9] = puVar2[-6];
        puVar4[-8] = puVar2[-5];
        puVar4[-7] = puVar2[-0xd];
        puVar4[-6] = puVar2[-10];
        puVar4[-5] = puVar2[-0x10];
        puVar4[-4] = puVar2[-0xb];
        puVar4[-3] = puVar2[-0xf];
        puVar4[-2] = puVar2[-0xc];
        puVar4[-1] = puVar2[-0xe];
        puVar4 = puVar4 + -0x10;
        puVar2 = puVar5;
      } while (puVar5 != param_2 + (uVar3 + 2) * 0x10);
      param_2 = param_2 + (uVar3 + 1) * 0x10;
      param_1 = param_1 + -0x10 + uVar3 * -0x10;
      param_4 = (param_4 - 0x10U) + uVar3 * -0x10;
    }
    if (param_4 == 8) {
      param_3 = param_3 + (param_1 + -8) * 2;
      *(undefined2 *)(param_3 + -0xe) = param_2[7];
      *(undefined2 *)(param_3 + 2) = param_2[3];
      *(undefined2 *)(param_3 + 4) = param_2[6];
      *(undefined2 *)(param_3 + 6) = *param_2;
      *(undefined2 *)(param_3 + 8) = param_2[5];
      *(undefined2 *)(param_3 + 10) = param_2[1];
      *(undefined2 *)(param_3 + 0xc) = param_2[4];
      *(undefined2 *)(param_3 + 0xe) = param_2[2];
    }
  }
  else {
    if (param_1 < param_4) {
      memcpy((void *)(param_3 + 0x200),(void *)(param_3 + param_1 * 2),0x90);
      memcpy((void *)(param_3 + 0x490),(void *)(param_3 + 0x290 + param_1 * 2),0x90);
      param_1 = 0x100;
    }
    else if (param_1 % 0x10 == 8) {
      iVar6 = param_3 + param_1 * 2;
      param_1 = param_1 + -8;
      param_4 = param_4 + -8;
      iVar8 = param_3 + param_1 * 2;
      iVar7 = param_3 + 0x290 + param_1 * 2;
      *(undefined2 *)(iVar6 + -0x10) = param_2[0xe];
      *(undefined2 *)(iVar8 + 4) = param_2[0xc];
      *(undefined2 *)(iVar8 + 6) = *param_2;
      *(undefined2 *)(iVar8 + 8) = param_2[10];
      *(undefined2 *)(iVar8 + 10) = param_2[2];
      *(undefined2 *)(iVar8 + 0xc) = param_2[8];
      *(undefined2 *)(iVar8 + 0xe) = param_2[4];
      *(undefined2 *)(iVar8 + 0x10) = param_2[6];
      *(undefined2 *)(iVar6 + 0x280) = param_2[0xf];
      *(undefined2 *)(iVar7 + 4) = param_2[0xd];
      *(undefined2 *)(iVar7 + 6) = param_2[1];
      *(undefined2 *)(iVar7 + 8) = param_2[0xb];
      *(undefined2 *)(iVar7 + 10) = param_2[3];
      *(undefined2 *)(iVar7 + 0xc) = param_2[9];
      *(undefined2 *)(iVar7 + 0xe) = param_2[5];
      *(undefined2 *)(iVar7 + 0x10) = param_2[7];
      param_2 = param_2 + 0x10;
    }
    if (0xf < param_4) {
      puVar2 = (undefined2 *)(param_3 + param_1 * 2);
      iVar8 = param_4;
      puVar4 = param_2;
      do {
        iVar8 = iVar8 + -0x10;
        puVar2[-0x10] = puVar4[0x1e];
        puVar2[-0xf] = puVar4[0xe];
        puVar2[-0xe] = puVar4[0x1c];
        puVar2[-0xd] = puVar4[0x10];
        puVar2[-0xc] = puVar4[0x1a];
        puVar2[-0xb] = puVar4[0x12];
        puVar2[-10] = puVar4[0x18];
        puVar2[-9] = puVar4[0x14];
        puVar2[-8] = puVar4[0x16];
        puVar2[-7] = puVar4[6];
        puVar2[-6] = puVar4[0xc];
        puVar2[-5] = *puVar4;
        puVar2[-4] = puVar4[10];
        puVar2[-3] = puVar4[2];
        puVar2[-2] = puVar4[8];
        puVar2[-1] = puVar4[4];
        puVar2[0x138] = puVar4[0x1f];
        puVar2[0x139] = puVar4[0xf];
        puVar2[0x13a] = puVar4[0x1d];
        puVar2[0x13b] = puVar4[0x11];
        puVar2[0x13c] = puVar4[0x1b];
        puVar2[0x13d] = puVar4[0x13];
        puVar2[0x13e] = puVar4[0x19];
        puVar2[0x13f] = puVar4[0x15];
        puVar2[0x140] = puVar4[0x17];
        puVar2[0x141] = puVar4[7];
        puVar2[0x142] = puVar4[0xd];
        puVar2[0x143] = puVar4[1];
        puVar2[0x144] = puVar4[0xb];
        puVar2[0x145] = puVar4[3];
        puVar2[0x146] = puVar4[9];
        puVar2[0x147] = puVar4[5];
        puVar2 = puVar2 + -0x10;
        puVar4 = puVar4 + 0x20;
      } while (0xf < iVar8);
      uVar3 = param_4 - 0x10U >> 4;
      param_2 = param_2 + (uVar3 + 1) * 0x20;
      iVar8 = uVar3 * -0x10;
      param_1 = param_1 + -0x10 + iVar8;
      param_4 = (param_4 - 0x10U) + iVar8;
    }
    if (param_4 == 8) {
      iVar8 = (param_1 + -8) * 2;
      iVar7 = param_3 + iVar8;
      iVar8 = iVar8 + param_3 + 0x290;
      *(undefined2 *)(iVar7 + -0xe) = param_2[0xe];
      *(undefined2 *)(iVar7 + 2) = param_2[6];
      *(undefined2 *)(iVar7 + 4) = param_2[0xc];
      *(undefined2 *)(iVar7 + 6) = *param_2;
      *(undefined2 *)(iVar7 + 8) = param_2[10];
      *(undefined2 *)(iVar7 + 10) = param_2[2];
      *(undefined2 *)(iVar7 + 0xc) = param_2[8];
      *(undefined2 *)(iVar7 + 0xe) = param_2[4];
      *(undefined2 *)(iVar8 + -0xe) = param_2[0xf];
      *(undefined2 *)(iVar8 + 2) = param_2[7];
      *(undefined2 *)(iVar8 + 4) = param_2[0xd];
      *(undefined2 *)(iVar8 + 6) = param_2[1];
      *(undefined2 *)(iVar8 + 8) = param_2[0xb];
      *(undefined2 *)(iVar8 + 10) = param_2[3];
      *(undefined2 *)(iVar8 + 0xc) = param_2[9];
      *(undefined2 *)(iVar8 + 0xe) = param_2[5];
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
