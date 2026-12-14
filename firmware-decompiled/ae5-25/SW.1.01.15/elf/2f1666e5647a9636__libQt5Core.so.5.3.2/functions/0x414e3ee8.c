// 功能：实现 repeated：处理相关业务逻辑；调用 block、QByteArray::repeated、FUN_414e5148、reallocData、address，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：repeated
// 地址：0x414e3ee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x414e3f28) */
/* WARNING: Removing unreachable block (ram,0x414e3f32) */
/* QByteArray::repeated(int) const */

int QByteArray::repeated(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int *in_r1;
  int iVar3;
  int in_r2;
  undefined1 *puVar4;
  int iVar5;
  size_t __n;
  undefined1 *local_24;

  iVar5 = *(int *)(*in_r1 + 4);
  if (iVar5 != 0) {
    if (1 < in_r2) {
      iVar5 = in_r2 * iVar5;
      local_24 = QArrayData::shared_null;
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = iVar5;
      }
      uVar1 = FUN_414e5148(QArrayData::shared_null);
      reallocData(&local_24,iVar3 + 1,uVar1 | 1);
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
      if ((*(uint *)(local_24 + 8) & 0x7fffffff) == iVar5 + 1U) {
        iVar3 = *in_r1;
        memcpy(local_24 + *(int *)(local_24 + 0xc),(void *)(iVar3 + *(int *)(iVar3 + 0xc)),
               *(size_t *)(iVar3 + 4));
        __n = *(size_t *)(*in_r1 + 4);
        puVar4 = local_24 + *(int *)(local_24 + 0xc) + __n;
        for (; (int)__n <= iVar5 >> 1; __n = __n << 1) {
          pvVar2 = memcpy(puVar4,local_24 + *(int *)(local_24 + 0xc),__n);
          puVar4 = (undefined1 *)((int)pvVar2 + __n);
        }
        memcpy(puVar4,local_24 + *(int *)(local_24 + 0xc),iVar5 - __n);
        puVar4 = local_24;
        local_24[*(int *)(local_24 + 0xc) + iVar5] = 0;
        local_24 = QArrayData::shared_null;
        *(int *)(puVar4 + 4) = iVar5;
        *(undefined1 **)param_1 = puVar4;
      }
      else {
        *(undefined1 **)param_1 = QArrayData::shared_null;
      }
      FUN_414d7bbc(&local_24);
      return param_1;
    }
    if (in_r2 != 1) {
      *(undefined1 **)param_1 = QArrayData::shared_null;
      return param_1;
    }
  }
  *(int *)param_1 = *in_r1;
  FUN_414d5462();
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
  return param_1;
}
