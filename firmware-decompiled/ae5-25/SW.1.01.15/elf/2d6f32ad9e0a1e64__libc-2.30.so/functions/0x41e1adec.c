// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strtoul，操作全局量 LAB_41e1ae7c、DAT_41e405b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1adec
// 地址：0x41e1adec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_41e1adec(byte *param_1,uint *param_2,undefined4 *param_3)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_30 [4];
  byte *local_2c [2];

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *(undefined4 *)((undefined *)0x8 + iVar4);
  *(undefined4 *)((undefined *)0x8 + iVar4) = 0;
  local_30 = (undefined1  [4])0x0;
  if (*param_1 - 0x30 < 10) {
    puVar6 = (undefined4 *)local_30;
    do {
      uVar2 = strtoul((char *)param_1,(char **)local_2c,0);
      if (uVar2 == 0xffffffff) {
        if ((*(int *)((undefined *)0x8 + iVar4) != 0x22) &&
           (uVar3 = (uint)*local_2c[0], uVar3 != 0x2e)) {
LAB_41e1ae7c:
          if ((((uVar3 == 0) ||
               ((-1 < (int)(uVar3 << 0x18) &&
                ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar3 * 2) << 0x12) <
                 0)))) && (local_2c[0] != param_1)) &&
             (uVar2 <= (uint)(&DAT_41e405b0)[(int)puVar6 - (int)local_30])) {
            if (param_2 != (uint *)0x0) {
              *param_2 = (uint)local_30 |
                         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                         uVar2 >> 0x18;
            }
            *param_3 = local_2c[0];
            *(undefined4 *)((undefined *)0x8 + iVar4) = uVar5;
            return 1;
          }
        }
        break;
      }
      uVar3 = (uint)*local_2c[0];
      if (uVar3 != 0x2e) goto LAB_41e1ae7c;
      bVar8 = (undefined4 *)((int)local_30 + 2) <= puVar6;
      bVar7 = puVar6 == (undefined4 *)((int)local_30 + 2);
      if (!bVar8 || bVar7) {
        bVar8 = 0xfe < uVar2;
        bVar7 = uVar2 == 0xff;
      }
      param_1 = local_2c[0] + 1;
      if (bVar8 && !bVar7) break;
      bVar1 = local_2c[0][1];
      *(char *)puVar6 = (char)uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    } while (bVar1 - 0x30 < 10);
  }
  *(undefined4 *)((undefined *)0x8 + iVar4) = uVar5;
  return 0;
}
