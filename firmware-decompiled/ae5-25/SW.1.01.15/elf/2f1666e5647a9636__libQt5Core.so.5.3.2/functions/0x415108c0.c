// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x415108c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::append(QString const&) */

QString * __thiscall QString::append(QString *this,QString *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  if (*(undefined1 **)param_1 != QArrayData::shared_null) {
    puVar4 = *(uint **)this;
    if (puVar4 == (uint *)QArrayData::shared_null) {
      operator=(this,param_1);
    }
    else {
      uVar2 = puVar4[1] + *(int *)(*(undefined1 **)param_1 + 4) + 1;
      if ((1 < *puVar4) || ((puVar4[2] & 0x7fffffff) < uVar2)) {
        reallocData(this,uVar2,true);
      }
      iVar1 = *(int *)this;
      iVar3 = *(int *)param_1;
      memcpy((void *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2),
             (void *)(iVar3 + *(int *)(iVar3 + 0xc)),*(int *)(iVar3 + 4) << 1);
      iVar3 = *(int *)this;
      iVar1 = *(int *)(*(int *)param_1 + 4) + *(int *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = iVar1;
      *(undefined2 *)(iVar3 + iVar1 * 2 + *(int *)(iVar3 + 0xc)) = 0;
    }
  }
  return this;
}
