// 功能：按记录模式从 kfifo 向用户空间读出数据：处理记录头与 max 限制后调用 kfifo_copy_to_user，返回 0 或 -EFAULT。
// 名称：__kfifo_to_user_r
// 地址：0xc053bde4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__kfifo_to_user_r(uint *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_lr;
  bool bVar7;

  uVar2 = param_1[1];
  if (*param_1 == uVar2) {
    uVar3 = 0;
    *param_4 = 0;
  }
  else {
    bVar7 = param_5 != 1;
    uVar6 = param_1[2];
    if (bVar7) {
      unaff_lr = uVar2 + 1;
    }
    uVar5 = uVar2 & uVar6;
    if (bVar7) {
      uVar6 = unaff_lr & uVar6;
    }
    bVar1 = *(byte *)(param_1[4] + uVar5);
    uVar5 = (uint)bVar1;
    if (bVar7) {
      uVar5 = (uint)CONCAT11(*(undefined1 *)(param_1[4] + uVar6),bVar1);
    }
    if (uVar5 <= param_3) {
      param_3 = uVar5;
    }
    iVar4 = kfifo_copy_to_user(param_1,param_2,param_3,uVar2 + param_5,param_4);
    if (iVar4 == 0) {
      param_1[1] = param_5 + param_1[1] + uVar5;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff2;
      *param_4 = 0;
    }
  }
  return uVar3;
}
