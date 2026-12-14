// 功能：分区迭代器取下一项：按 flags 跳过整盘/part0，必要时为 part0 分配结构，命中后 get_device 返回。
// 名称：disk_part_iter_next
// 地址：0xc05242f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int disk_part_iter_next(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_1[1] != 0) {
    put_device(param_1[1] + 0x28);
  }
  param_1[1] = 0;
  uVar3 = param_1[3];
  iVar6 = *(int *)(*param_1 + 0x38);
  if ((int)(uVar3 << 0x1f) < 0) {
    iVar7 = -1;
    if ((uVar3 & 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
    }
  }
  else {
    iVar1 = *(int *)(iVar6 + 8);
    iVar7 = 1;
  }
  iVar4 = param_1[2];
  if (iVar1 != iVar4) {
    do {
      iVar5 = *(int *)(iVar6 + 0x10 + iVar4 * 4);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 8) != 0 || *(int *)(iVar5 + 0xc) != 0) {
LAB_c0524362:
          get_device(iVar5 + 0x28);
          param_1[1] = iVar5;
          param_1[2] = param_1[2] + iVar7;
          return param_1[1];
        }
        uVar2 = ((uVar3 ^ 8) & 0xf) >> 3;
        if (iVar4 != 0) {
          uVar2 = 1;
        }
        if (((uVar3 & 2) != 0) || (uVar2 == 0)) goto LAB_c0524362;
      }
      iVar4 = iVar4 + iVar7;
      param_1[2] = iVar4;
    } while (iVar4 != iVar1);
  }
  return param_1[1];
}
