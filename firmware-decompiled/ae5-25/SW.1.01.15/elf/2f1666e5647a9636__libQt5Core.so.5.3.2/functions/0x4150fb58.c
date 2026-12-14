// 功能：实现 replace_helper：处理相关业务逻辑；调用 QString::replace_helper、malloc、qBadAlloc、memcpy、FUN_414e76fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：replace_helper
// 地址：0x4150fb58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace_helper(unsigned int*, int, int, QChar const*, int) */

void __thiscall
QString::replace_helper
          (QString *this,uint *param_1,int param_2,int param_3,QChar *param_4,int param_5)

{
  QChar *__dest;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __size;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int local_2c;

  iVar3 = *(int *)this;
  __size = param_5 << 1;
  if ((param_4 < (QChar *)(iVar3 + *(int *)(iVar3 + 0xc))) ||
     ((QChar *)(iVar3 + *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 2) <= param_4)) {
    __dest = param_4;
  }
  else {
    __dest = malloc(__size);
    if (__dest == (QChar *)0x0) {
      qBadAlloc();
    }
    memcpy(__dest,param_4,__size);
  }
  if (param_5 == param_3) {
    FUN_414e76fe(this);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      memcpy((void *)(*(int *)this + *(int *)(*(int *)this + 0xc) + param_1[iVar3] * 2),__dest,
             __size);
    }
  }
  else if (param_5 < param_3) {
    FUN_414e76fe(this);
    uVar5 = *param_1;
    if (param_5 != 0) {
      memcpy((void *)(*(int *)this + *(int *)(*(int *)this + 0xc) + uVar5 * 2),param_4,__size);
    }
    uVar1 = *param_1;
    iVar3 = uVar5 + param_5;
    iVar7 = 1;
    while( true ) {
      iVar2 = uVar1 + param_3;
      iVar4 = *(int *)this;
      if (param_2 <= iVar7) break;
      iVar8 = param_1[iVar7] - iVar2;
      if (0 < iVar8) {
        memmove((void *)(*(int *)(iVar4 + 0xc) + iVar3 * 2 + iVar4),
                (void *)(*(int *)(iVar4 + 0xc) + iVar2 * 2 + iVar4),iVar8 * 2);
        iVar3 = iVar3 + iVar8;
      }
      if (param_5 != 0) {
        iVar2 = iVar3 * 2;
        iVar3 = iVar3 + param_5;
        memcpy((void *)(*(int *)this + *(int *)(*(int *)this + 0xc) + iVar2),__dest,__size);
      }
      uVar1 = param_1[iVar7];
      iVar7 = iVar7 + 1;
    }
    iVar7 = *(int *)(iVar4 + 4) - iVar2;
    if (0 < iVar7) {
      memmove((void *)(*(int *)(iVar4 + 0xc) + iVar3 * 2 + iVar4),
              (void *)(*(int *)(iVar4 + 0xc) + iVar2 * 2 + iVar4),iVar7 * 2);
    }
    resize(this,*(int *)(*(int *)this + 4) - param_2 * (param_3 - param_5));
  }
  else {
    iVar3 = param_2 * (param_5 - param_3);
    local_2c = *(int *)(*(int *)this + 4);
    resize(this,local_2c + iVar3);
    iVar3 = iVar3 - (param_5 - param_3);
    puVar6 = param_1 + param_2;
    while (param_1 != puVar6) {
      iVar4 = *(int *)this;
      puVar6 = puVar6 + -1;
      iVar2 = param_3 + *puVar6;
      iVar7 = *puVar6 + iVar3;
      memmove((void *)(*(int *)(iVar4 + 0xc) + (iVar7 + param_5) * 2 + iVar4),
              (void *)(*(int *)(iVar4 + 0xc) + iVar2 * 2 + iVar4),(local_2c - iVar2) * 2);
      memcpy((void *)(*(int *)this + *(int *)(*(int *)this + 0xc) + iVar7 * 2),__dest,__size);
      local_2c = iVar2 - param_3;
      iVar3 = iVar3 + (param_3 - param_5);
    }
  }
  if (__dest == param_4) {
    return;
  }
  free(__dest);
  return;
}
