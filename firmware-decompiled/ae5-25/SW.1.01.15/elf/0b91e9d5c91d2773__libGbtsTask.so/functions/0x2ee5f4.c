// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002ee5f4
// 地址：0x2ee5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002ee5f4(int param_1,uint param_2,int *param_3,int param_4,undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint unaff_r4;
  uint uVar4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int *unaff_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  int in_stack_00000018;
  int *in_stack_0000001c;
  int in_stack_000000ec;

  do {
    uVar4 = unaff_r4 | (uint)((ulonglong)(uint)(param_1 + unaff_r7) * (ulonglong)param_2 >> 0x20);
    puVar2 = unaff_r5;
    if ((bool)in_CY && !(bool)in_ZR) {
      uVar1 = unaff_r6 - 8;
      unaff_r6 = unaff_r6 - 0x10;
      puVar2 = unaff_r5 + 2;
      *unaff_r5 = (char)(uVar4 >> (uVar1 & 0xff));
      unaff_r5[1] = (char)(uVar4 >> (unaff_r6 & 0xff));
    }
    do {
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      if (param_4 == 8) {
        param_3 = unaff_lr + 0x10;
        param_6 = param_6 + 1;
        if ((int)(uint)*(byte *)(unaff_r10 + 2) <= param_6) {
          if (7 < unaff_r6) {
            puVar3 = puVar2 + -1;
            uVar1 = unaff_r6;
            do {
              uVar1 = uVar1 - 8;
              puVar3 = puVar3 + 1;
              *puVar3 = (char)(uVar4 >> (uVar1 & 0xff));
            } while (7 < uVar1);
            uVar1 = unaff_r6 - 8;
            unaff_r6 = unaff_r6 & 7;
            puVar2 = puVar2 + (uVar1 >> 3) + 1;
          }
          puVar3 = puVar2;
          if (unaff_r6 != 0) {
            puVar3 = puVar2 + 1;
            *puVar2 = (char)(uVar4 << (8 - unaff_r6 & 0xff));
          }
          if (in_stack_000000ec != *in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail((int)puVar3 - in_stack_00000018);
          }
          return;
        }
        param_4 = 0;
        unaff_lr = param_3;
      }
      uVar1 = *(uint *)(in_r12 + param_4 * 4);
    } while (uVar1 == 0);
    unaff_r4 = uVar4 << (uVar1 & 0xff);
    unaff_r6 = unaff_r6 + uVar1;
    param_1 = *param_3;
    in_CY = 0xe < unaff_r6;
    in_ZR = unaff_r6 == 0xf;
    param_2 = *(uint *)(unaff_r9 + param_4 * 4);
    unaff_r7 = *(int *)(unaff_r8 + param_4 * 4);
    unaff_r5 = puVar2;
  } while( true );
}
