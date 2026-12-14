// 功能：处理 /proc/sys/kernel/tainted：读时输出当前 taint 位，写时需 CAP_SYS_ADMIN，解析新值并对新增有效位调用 add_taint。
// 名称：proc_taint
// 地址：0xc0422cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_taint(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_48 = get_taint();
  if (param_2 == 0) {
    uStack_44 = *param_1;
    uStack_3c = param_1[2];
    uStack_38 = param_1[3];
    puStack_40 = &uStack_48;
    uStack_34 = param_1[4];
    uStack_30 = param_1[5];
    uStack_2c = param_1[6];
    uStack_28 = param_1[7];
    uStack_24 = param_1[8];
    iVar1 = __do_proc_doulongvec_minmax(puStack_40,&uStack_44,0,param_3,param_4,param_5,1,1);
  }
  else {
    iVar1 = capable(0x15);
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      uStack_44 = *param_1;
      uStack_3c = param_1[2];
      uStack_38 = param_1[3];
      puStack_40 = &uStack_48;
      uStack_34 = param_1[4];
      uStack_30 = param_1[5];
      uStack_2c = param_1[6];
      uStack_28 = param_1[7];
      uStack_24 = param_1[8];
      iVar1 = __do_proc_doulongvec_minmax(puStack_40,&uStack_44,param_2,param_3,param_4,param_5,1,1)
      ;
      if (-1 < iVar1) {
        uVar3 = 0;
        do {
          uVar2 = uStack_48 >> (uVar3 & 0xff);
          if (uVar2 == 0) {
            return iVar1;
          }
          if ((int)(uVar2 << 0x1f) < 0) {
            add_taint(uVar3,0);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 != 0x20);
      }
    }
  }
  return iVar1;
}
