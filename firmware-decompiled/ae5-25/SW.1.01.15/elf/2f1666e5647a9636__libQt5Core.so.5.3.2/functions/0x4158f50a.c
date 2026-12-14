// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QJsonValue::toString、FUN_414d7bdc、memcpy，操作全局量 DAT_41687b04、DAT_41687b10，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158f50a
// 地址：0x4158f50a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158f50a(int *param_1,int *param_2,int param_3)

{
  size_t *__src;
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  int local_24;
  undefined1 *local_20 [3];

  uVar3 = param_1[3];
  if (uVar3 == 3) {
    local_20[0] = QArrayData::shared_null;
    QJsonValue::toString((QString *)&local_24);
    FUN_414d7bdc(local_20);
    iVar4 = *(int *)(local_24 + 4);
    if (param_3 == 0) {
      iVar1 = *(int *)(local_24 + 0xc);
      *param_2 = iVar4;
      memcpy(param_2 + 1,(void *)(iVar1 + local_24),iVar4 << 1);
      puVar2 = *(undefined2 **)(local_24 + 4);
      bVar6 = (int)puVar2 << 0x1f < 0;
      if (bVar6) {
        puVar2 = (undefined2 *)((int)param_2 + (int)puVar2 * 2);
      }
      if (bVar6) {
        puVar2[2] = 0;
      }
    }
    else {
      *(short *)param_2 = (short)iVar4;
      puVar2 = (undefined2 *)(*(int *)(local_24 + 0xc) + local_24);
      for (puVar5 = (undefined2 *)((int)param_2 + 2);
          (int)((int)puVar5 + (-2 - (int)param_2)) < *(int *)(local_24 + 4);
          puVar5 = (undefined2 *)((int)puVar5 + 1)) {
        *(char *)puVar5 = (char)*puVar2;
        puVar2 = puVar2 + 1;
      }
      for (; ((uint)puVar5 & 3) != 0; puVar5 = (undefined2 *)((int)puVar5 + 1)) {
        *(undefined1 *)puVar5 = 0;
      }
    }
    FUN_414d7bdc((QString *)&local_24);
  }
  else if (uVar3 < 4) {
    if ((uVar3 == 2) && (param_3 == 0)) {
      iVar4 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = iVar4;
    }
  }
  else if (uVar3 - 4 < 2) {
    __src = (size_t *)*param_1;
    if (__src == (size_t *)0x0) {
      if (uVar3 == 4) {
        __src = &DAT_41687b04;
      }
      else {
        __src = &DAT_41687b10;
      }
    }
    memcpy(param_2,__src,*__src);
  }
  return;
}
