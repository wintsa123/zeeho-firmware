// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc500、FUN_419609da、FUN_4195f968、FUN_419748ac、QGraphicsItemPrivate::sceneEffectiveBoundingRect，操作全局量 LAB_41973f86，根据条件分支处理，包含循环遍历。
// 名称：FUN_41973f0c
// 地址：0x41973f0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973f0c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QGraphicsItemPrivate *this;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_2 == 0) {
    return;
  }
  local_2c = param_2;
  if (*(int *)(*(int *)(param_2 + 4) + 0x7c) == -1) {
    iVar1 = param_1 + 0x90;
  }
  else {
    FUN_418dc500(param_1 + 0x98,*(int *)(param_2 + 4) + 0x7c);
    iVar3 = *(int *)(*(int *)(local_2c + 4) + 0x7c);
    FUN_419609da(param_1 + 0x8c);
    iVar1 = local_2c;
    *(undefined4 *)
     (*(int *)(param_1 + 0x8c) + (iVar3 + *(int *)(*(int *)(param_1 + 0x8c) + 8)) * 4 + 0x10) = 0;
    this = *(QGraphicsItemPrivate **)(local_2c + 4);
    *(undefined4 *)(this + 0x7c) = 0xffffffff;
    iVar3 = FUN_4195f968(this);
    if (iVar3 == 0) {
      if ((int)((uint)(byte)this[0xaa] << 0x19) < 0) {
        *(undefined1 *)(param_1 + 0x9c) = 1;
        FUN_419748ac(param_1 + 0xa0,&local_2c);
      }
      else if (-1 < (int)((uint)(byte)this[0xa6] << 0x1e)) {
        QGraphicsItemPrivate::sceneEffectiveBoundingRect(this);
        local_28 = extraout_s0;
        local_24 = extraout_s1;
        local_20 = extraout_s2;
        local_1c = extraout_s3;
        FUN_41972d18(param_1 + 0x44,iVar1,&local_28);
      }
      goto LAB_41973f86;
    }
    iVar1 = param_1 + 0x94;
  }
  FUN_4197484e(iVar1,&local_2c);
LAB_41973f86:
  FUN_41973998(param_1);
  if (param_4 != 0) {
    FUN_41973c9e(param_1,local_2c,0);
  }
  if (param_3 != 0) {
    iVar1 = 0;
    while( true ) {
      iVar4 = *(int *)(local_2c + 4) + 0x44;
      iVar3 = FUN_4195fee0(iVar4);
      if (iVar3 <= iVar1) break;
      puVar2 = (undefined4 *)FUN_4195ff1a(iVar4,iVar1);
      iVar1 = iVar1 + 1;
      FUN_41973f0c(param_1,*puVar2,1,param_4);
    }
  }
  return;
}
