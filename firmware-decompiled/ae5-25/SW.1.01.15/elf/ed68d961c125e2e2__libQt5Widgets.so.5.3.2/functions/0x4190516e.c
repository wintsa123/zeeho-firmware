// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QAbstractScrollArea::sizeHint，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x4190516e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::sizeHint() const */

void QAbstractScrollArea::sizeHint(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_30 [2];
  int local_28;
  int local_24;

  iVar3 = in_r1[1];
  if (*(int *)(iVar3 + 0x14c) == 0) {
    *in_r0 = 0x100;
    in_r0[1] = 0xc0;
  }
  else {
    if (((*(int *)(iVar3 + 0x144) < 0) || (*(int *)(iVar3 + 0x148) < 0)) ||
       (*(int *)(iVar3 + 0x14c) == 2)) {
      iVar5 = *(short *)(iVar3 + 0x118) * 2;
      local_28 = in_r2;
      local_24 = in_r3;
      if (*(int *)(iVar3 + 0x138) == 2) {
        local_30[0] = in_r0;
        (**(code **)(**(int **)(iVar3 + 0x134) + 0x38))(local_30);
        puVar4 = local_30[0];
      }
      else {
        puVar4 = (undefined4 *)0x0;
      }
      if (*(int *)(iVar3 + 0x13c) == 2) {
        (**(code **)(**(int **)(iVar3 + 0x130) + 0x38))(&local_28);
        iVar2 = local_24;
      }
      else {
        iVar2 = 0;
      }
      (**(code **)(*in_r1 + 0xd4))(&local_28);
      *(int *)(iVar3 + 0x144) = (int)puVar4 + local_28 + iVar5;
      *(int *)(iVar3 + 0x148) = local_24 + iVar5 + iVar2;
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x148);
    *in_r0 = *(undefined4 *)(iVar3 + 0x144);
    in_r0[1] = uVar1;
  }
  return;
}
