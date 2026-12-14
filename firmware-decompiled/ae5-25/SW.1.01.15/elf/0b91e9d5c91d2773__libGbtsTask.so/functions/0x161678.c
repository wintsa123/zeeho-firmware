// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00161578、CsrPmemAlloc、is_pts_test、__stack_chk_fail、FUN_0015bf68，操作全局量 LAB_00161752、LAB_0015c0e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161678
// 地址：0x161678
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00161678(int param_1,undefined4 param_2,int param_3,undefined1 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;

  iVar2 = __stack_chk_guard;
  iVar3 = FUN_00161578(param_1,param_3,param_2);
  if (iVar3 == 0) {
    cVar6 = *(char *)(param_1 + 0xcf);
    uVar5 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 7;
    bVar7 = cVar6 != -1;
    if (bVar7) {
      cVar6 = '\x01';
    }
    *(undefined1 *)(param_1 + 0xf) = uVar5;
    if (bVar7) {
      *(char *)(param_1 + 0xcf) = cVar6;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x58) & 0x7f) == 0x10) {
      uVar5 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = param_4;
      *(undefined1 *)(param_1 + 0xf) = uVar5;
      if (*(char *)(param_1 + 0xcf) == '\0') {
        uVar8 = CsrPmemAlloc(2);
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        puVar4 = (undefined1 *)uVar8;
        *puVar4 = 0x97;
        puVar4[1] = 1;
        if (param_5 != '\x01') {
          iVar3 = 0;
        }
        *(undefined1 **)(param_1 + 0xd4) = puVar4;
        if (param_5 == '\x01') {
          puVar4 = (undefined1 *)CsrPmemAlloc(2);
          puVar4[1] = 1;
          *puVar4 = 0x98;
          *(undefined1 **)(param_1 + 0xd8) = puVar4;
          iVar3 = 1;
        }
        iVar1 = __stack_chk_guard;
        if (iVar2 != __stack_chk_guard) goto LAB_00161752;
        if (iVar3 == 0) {
          if (*(char *)(param_1 + 0xd0) != '\x01') {
            *(undefined1 *)(param_1 + 0xd0) = 4;
            iVar2 = is_pts_test();
            if (iVar2 == 1) {
              uVar5 = 2;
            }
            else {
              uVar5 = 4;
            }
            *(undefined1 *)(param_1 + 0xcf) = uVar5;
            goto LAB_0015c0e2;
          }
        }
        else {
          if (*(char *)(param_1 + 0xd0) == '\x01') {
            uVar5 = 3;
          }
          else {
            uVar5 = 2;
          }
          *(undefined1 *)(param_1 + 0xd0) = uVar5;
        }
        *(undefined1 *)(param_1 + 0xcf) = 3;
LAB_0015c0e2:
        if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (iVar2 == __stack_chk_guard) {
        FUN_0015bf68(param_1,param_5,1);
        return;
      }
      goto LAB_00161752;
    }
    uVar5 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 7;
    *(undefined1 *)(param_1 + 0xf) = uVar5;
    if (param_3 != 0) {
      **(undefined1 **)(param_1 + 0xc4) = 0;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00161752:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
