// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QJsonValue::detach、malloc、qBadAlloc、memcpy、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x415917c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::detach() */

void __thiscall QJsonValue::detach(QJsonValue *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  size_t *__src;
  size_t __size;

  piVar4 = *(int **)(this + 8);
  if (piVar4 != (int *)0x0) {
    __src = *(size_t **)this;
    __size = *__src + 8;
    if (((__src != (size_t *)(piVar4[2] + 8)) || (*piVar4 != 1)) || (piVar4[1] < (int)__size)) {
      puVar1 = malloc(__size);
      piVar5 = piVar4;
      if (puVar1 == (undefined4 *)0x0) {
        qBadAlloc();
        piVar5 = piVar4;
      }
      memcpy(puVar1 + 2,__src,*__src);
      *puVar1 = 0x736a6271;
      puVar1[1] = 1;
      piVar4 = operator_new(0x10);
      uVar3 = 0;
      piVar4[2] = (int)puVar1;
      *(byte *)((int)piVar4 + 0xf) = *(byte *)((int)piVar4 + 0xf) | 0x80;
      iVar2 = piVar5[2];
      *piVar4 = 0;
      piVar4[1] = __size;
      if (__src == (size_t *)(iVar2 + 8)) {
        uVar3 = piVar5[3] & 0x7fffffff;
      }
      piVar4[3] = piVar4[3] & 0x80000000U | uVar3;
    }
    FUN_414f55b6(piVar4);
    iVar2 = FUN_414d552c(*(undefined4 *)(this + 8));
    if ((iVar2 == 0) && (pvVar6 = *(void **)(this + 8), pvVar6 != (void *)0x0)) {
      FUN_4158fde4(pvVar6);
      operator_delete(pvVar6);
    }
    iVar2 = piVar4[2];
    *(int **)(this + 8) = piVar4;
    *(int *)this = iVar2 + 8;
  }
  return;
}
