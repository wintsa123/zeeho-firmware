// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、readv、memcpy、FUN_41e29968，操作全局量 LAB_41e29c26、LAB_41e29c96，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e29bf0
// 地址：0x41e29bf0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e29bf0(int param_1,iovec *param_2,int param_3)

{
  size_t *psVar1;
  uint uVar2;
  iovec *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_30 [4];
  int local_2c;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    uVar2 = readv(param_1,param_2,param_3);
    if (uVar2 != 0xffffffff) {
      if (0 < (int)uVar2) goto LAB_41e29c26;
      if (uVar2 == 0) {
        return 0;
      }
      iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar6 = *(int *)((undefined *)0x8 + iVar7);
      break;
    }
    iVar6 = *(int *)((undefined *)0x8 + iVar7);
  } while (iVar6 == 4);
  if (iVar6 == 0xb) {
    uVar2 = 0;
LAB_41e29c26:
    if (0 < param_3) {
      uVar8 = 0;
      piVar3 = param_2;
      do {
        psVar1 = &piVar3->iov_len;
        piVar3 = piVar3 + 1;
        uVar8 = uVar8 + *psVar1;
      } while (piVar3 != param_2 + param_3);
      if (uVar2 < uVar8) {
        piVar3 = memcpy(auStack_30 + param_3 * -8,param_2,param_3 * 8);
        local_2c = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar4 = uVar2;
        do {
          for (; uVar5 = piVar3->iov_len, uVar5 <= uVar4; piVar3 = piVar3 + 1) {
            uVar4 = uVar4 - uVar5;
            param_3 = param_3 + -1;
          }
          piVar3->iov_len = uVar5 - uVar4;
          piVar3->iov_base = (void *)((int)piVar3->iov_base + uVar4);
LAB_41e29c96:
          uVar4 = readv(param_1,piVar3,param_3);
          if (uVar4 == 0xffffffff) goto LAB_41e29cc6;
          if ((int)uVar4 < 1) {
            if (uVar4 == 0) {
              return uVar2;
            }
            iVar7 = *(int *)((undefined *)0x8 + local_2c);
            goto LAB_41e29cd4;
          }
          uVar2 = uVar2 + uVar4;
          if (uVar8 <= uVar2) {
            return uVar2;
          }
        } while( true );
      }
    }
  }
  return uVar2;
LAB_41e29cc6:
  iVar7 = *(int *)((undefined *)0x8 + local_2c);
  if (iVar7 != 4) {
LAB_41e29cd4:
    if ((iVar7 != 0xb) || (iVar7 = FUN_41e29968(param_1,200), iVar7 < 1)) {
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      return uVar2 & ~((int)uVar4 >> 0x20);
    }
  }
  goto LAB_41e29c96;
}
