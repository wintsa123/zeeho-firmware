// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_415bd89c、QByteArray::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bd386
// 地址：0x415bd386
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bd386(QByteArray *param_1,ushort *param_2,int param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  QByteArray *pQVar3;
  uint uVar4;
  QByteArray QVar5;
  QByteArray *local_30;
  ushort *local_2c;
  int iStack_28;

  iVar2 = param_3 * 3;
  if (param_4 == (uint *)0x0) {
    uVar4 = 0xffffffff;
    QVar5 = (QByteArray)0x3f;
  }
  else {
    if ((int)*param_4 < 0) {
      QVar5 = (QByteArray)0x0;
    }
    else {
      QVar5 = (QByteArray)0x3f;
    }
    if (-1 < (int)(*param_4 << 0x1f)) {
      iVar2 = iVar2 + 3;
    }
    if (param_4[1] == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = param_4[3];
    }
  }
  local_30 = param_1;
  local_2c = param_2;
  iStack_28 = param_3;
  QByteArray::QByteArray(param_1,iVar2,0);
  iVar2 = *(int *)param_1;
  local_30 = (QByteArray *)(iVar2 + *(int *)(iVar2 + 0xc));
  if ((param_4 != (uint *)0x0) && (-1 < (int)(*param_4 << 0x1f))) {
    *(undefined1 *)(iVar2 + *(int *)(iVar2 + 0xc)) = 0xef;
    pQVar3 = local_30 + 2;
    local_30[1] = (QByteArray)0xbb;
    local_30 = local_30 + 3;
    *pQVar3 = (QByteArray)0xbf;
  }
  iVar2 = 0;
  local_2c = param_2;
  while (local_2c != param_2 + param_3) {
    if (uVar4 == 0xffffffff) {
      uVar4 = (uint)*local_2c;
      local_2c = local_2c + 1;
    }
    else {
      uVar4 = uVar4 & 0xffff;
    }
    iVar1 = FUN_415bd89c(uVar4,&local_30,&local_2c,param_2 + param_3);
    if (iVar1 < 0) {
      if (iVar1 == -1) {
        iVar2 = iVar2 + 1;
        *local_30 = QVar5;
        local_30 = local_30 + 1;
      }
      else if (iVar1 == -2) break;
    }
    uVar4 = 0xffffffff;
  }
  QByteArray::resize(param_1,(int)local_30 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_4 != (uint *)0x0) {
    if (-1 < (int)uVar4) {
      param_4[3] = uVar4;
    }
    param_4[2] = param_4[2] + iVar2;
    *param_4 = *param_4 | 1;
    if (-1 < (int)uVar4) {
      param_4[1] = 1;
    }
    else {
      param_4[1] = 0;
    }
  }
  return param_1;
}
