// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_readline_unlocked、coprocessor_movefromRt、__ctype_b_loc、_nss_files_parse_netent、__fseeko64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013464
// 地址：0x13464
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00013464(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4,int *param_5,
            undefined4 *param_6)

{
  byte *pbVar1;
  int iVar2;
  ushort **ppuVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar8;

  if (param_4 < 2) {
    *param_5 = 0x22;
    uVar7 = 0xfffffffe;
    *param_6 = 0xffffffff;
  }
  else {
    while( true ) {
      do {
        iVar2 = __libc_readline_unlocked(param_1,param_3,param_4);
        if (iVar2 < 0) {
          piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *param_5 = *piVar5;
          *param_6 = 0xffffffff;
          if (*param_5 == 0x22) {
            return 0xfffffffe;
          }
          return 0xffffffff;
        }
        if (iVar2 == 0) {
          *param_6 = 1;
          return 0;
        }
        ppuVar3 = __ctype_b_loc();
        pbVar1 = param_3;
        do {
          pbVar6 = pbVar1;
          uVar4 = (uint)*pbVar6;
          pbVar1 = pbVar6 + 1;
        } while ((int)((uint)(*ppuVar3)[uVar4] << 0x12) < 0);
      } while (uVar4 == 0x23 || uVar4 == 0);
      *param_5 = 0x16;
      uVar8 = _nss_files_parse_netent(pbVar6,param_2,param_3,param_4,param_5);
      if ((int)uVar8 == -1) break;
      if ((int)uVar8 != 0) {
        return 1;
      }
    }
    if ((*param_5 == 0x22) &&
       (iVar2 = __fseeko64(param_1,(int)((ulonglong)uVar8 >> 0x20),-iVar2,-iVar2 >> 0x1f,1),
       iVar2 != 0)) {
      piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar5;
      if (iVar2 == 0x22) {
        iVar2 = 0x16;
      }
      *param_5 = iVar2;
      *param_6 = 0xffffffff;
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0xfffffffe;
      *param_6 = 0xffffffff;
    }
  }
  return uVar7;
}
