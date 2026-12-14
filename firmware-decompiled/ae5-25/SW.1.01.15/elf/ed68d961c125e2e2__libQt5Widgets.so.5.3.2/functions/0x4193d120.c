// 功能：实现 modelIndex：处理相关业务逻辑；调用 QTreeViewPrivate::modelIndex、FUN_4191fb78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：modelIndex
// 地址：0x4193d120
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::modelIndex(int, int) const */

int QTreeViewPrivate::modelIndex(int param_1,int param_2)

{
  int in_r2;
  undefined4 *puVar1;
  int in_r3;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((in_r2 < 0) || (iVar2 = *(int *)(param_2 + 0x2e4), *(int *)(iVar2 + 4) <= in_r2)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    puVar1 = (undefined4 *)(in_r2 * 0x1c + iVar2 + *(int *)(iVar2 + 0xc));
    local_20 = *puVar1;
    uStack_1c = puVar1[1];
    uStack_18 = puVar1[2];
    uStack_14 = puVar1[3];
    if (in_r3 != 0) {
      FUN_4191fb78(&local_30,&local_20,local_20);
      local_20 = local_30;
      uStack_1c = uStack_2c;
      uStack_18 = uStack_28;
      uStack_14 = uStack_24;
    }
    *(undefined4 *)param_1 = local_20;
    *(undefined4 *)(param_1 + 4) = uStack_1c;
    *(undefined4 *)(param_1 + 8) = uStack_18;
    *(undefined4 *)(param_1 + 0xc) = uStack_14;
  }
  return param_1;
}
