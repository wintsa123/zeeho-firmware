// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02da3130、FUN_ram_02d8150c、FUN_ram_02d8151c，使用字符串 "[Aud_Parser] ALERT!!! Audio anchor is full, p…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d84fd4
// 地址：0x2d84fd4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84fd4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  iVar6 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_1 + 0x20);
  if (((*(int *)(iVar6 + 0x11c) + 1) % 0x800 == *(int *)(iVar6 + 0x124)) &&
     (*(char *)(iVar6 + 300) == '\0')) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!!! Audio anchor is full, parser can\'t dump data. Line:%d\n"
                       ,0x597);
    }
    FUN_ram_02da3130(0,1,param_1);
    return 0;
  }
  *(int *)(iVar6 + 0x11c) = (*(int *)(iVar6 + 0x120) + 1) % 0x800;
  uVar1 = *(uint *)(iVar7 + 0x368);
  uVar2 = *(uint *)(iVar6 + 0x130) & 0xfffffffc;
  *(uint *)(iVar6 + 0x130) = uVar2;
  if ((uVar1 & 2) != 0) {
    uVar4 = *(undefined4 *)(iVar7 + 0x378);
    uVar5 = *(undefined4 *)(iVar7 + 0x37c);
    *(undefined4 *)(iVar6 + 0x140) = uVar4;
    *(undefined4 *)(iVar6 + 0x144) = uVar5;
    *(uint *)(iVar6 + 0x130) = uVar2 | 2;
    if ((uVar1 & 4) != 0) {
      *(uint *)(iVar7 + 0x368) = uVar1 & 0xfffffff8;
      *(undefined4 *)(iVar7 + 0x390) = uVar4;
      iVar3 = *(int *)(unaff_gp + -0x1defc);
      *(undefined4 *)(iVar7 + 0x394) = uVar5;
      if (iVar3 == 0x80b) {
        FUN_ram_02e6869e("_%d_ AUD,ID:%x,1stPts:%llx\n",0x5b0,*(undefined4 *)(iVar7 + 4));
      }
      if (*(int *)(unaff_gp + -0x1a3c) != iVar7) {
        *(undefined4 *)(iVar6 + 0x124) = *(undefined4 *)(iVar6 + 0x11c);
      }
      *(undefined1 *)(unaff_gp + -0x1e37a) = 0;
      FUN_ram_02d8150c(iVar6 + 0x1a8);
      FUN_ram_02d8151c();
    }
  }
  *(undefined4 *)(iVar6 + 0x158) = 1;
  return iVar6 + 0x130;
}
