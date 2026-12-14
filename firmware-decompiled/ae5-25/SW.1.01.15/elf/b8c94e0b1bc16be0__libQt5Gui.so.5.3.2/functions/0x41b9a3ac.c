// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41b853c4、FUN_41b931b0、FUN_41b22b20、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41b9a3ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPolygonF&) */

QDataStream * operator>>(QDataStream *param_1,QPolygonF *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *__src;
  uint uVar6;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QDataStream::operator>>(param_1,(int *)&local_34);
  FUN_41b853c4(param_2,*(int *)(*(int *)param_2 + 4) + local_34);
  local_30 = 0;
  local_2c = 0;
  for (uVar6 = 0; uVar6 < local_34; uVar6 = uVar6 + 1) {
    operator>>(param_1,(QPointF *)&local_30);
    FUN_41b931b0(param_2);
    uVar2 = local_2c;
    uVar1 = local_30;
    puVar4 = *(uint **)param_2;
    uVar3 = puVar4[1];
    if ((1 < *puVar4) || ((int)(puVar4[2] & 0x7fffffff) <= (int)uVar3)) {
      FUN_41b22b20(param_2,uVar3,uVar3 + 1,8);
    }
    iVar5 = *(int *)param_2;
    __src = (undefined4 *)(uVar6 * 8 + *(int *)(iVar5 + 0xc) + iVar5);
    memmove(__src + 2,__src,(*(int *)(iVar5 + 4) - ((int)(uVar6 << 3) >> 3)) * 8);
    iVar5 = *(int *)param_2;
    *__src = uVar1;
    __src[1] = uVar2;
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return param_1;
}
