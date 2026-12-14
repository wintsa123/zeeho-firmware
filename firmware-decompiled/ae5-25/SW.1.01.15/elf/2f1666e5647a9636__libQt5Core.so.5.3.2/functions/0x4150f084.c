// 功能：实现 repeated：处理相关业务逻辑；调用 QString::repeated、FUN_414e775e、memcpy、FUN_414d7bdc、FUN_414d5462，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：repeated
// 地址：0x4150f084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::repeated(int) const */

int QString::repeated(int param_1)

{
  void *pvVar1;
  int *in_r1;
  int iVar2;
  int in_r2;
  undefined1 *puVar3;
  int iVar4;
  size_t __n;
  undefined1 *local_24 [2];

  iVar4 = *(int *)(*in_r1 + 4);
  if (iVar4 != 0) {
    if (1 < in_r2) {
      iVar4 = in_r2 * iVar4;
      local_24[0] = QArrayData::shared_null;
      FUN_414e775e(local_24,iVar4);
      if ((*(uint *)(local_24[0] + 8) & 0x7fffffff) == iVar4 + 1U) {
        iVar2 = *in_r1;
        memcpy(local_24[0] + *(int *)(local_24[0] + 0xc),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
               *(int *)(iVar2 + 4) << 1);
        __n = *(size_t *)(*in_r1 + 4);
        puVar3 = local_24[0] + *(int *)(local_24[0] + 0xc) + __n * 2;
        while ((int)__n <= iVar4 >> 1) {
          __n = __n * 2;
          pvVar1 = memcpy(puVar3,local_24[0] + *(int *)(local_24[0] + 0xc),__n);
          puVar3 = (undefined1 *)((int)pvVar1 + __n);
        }
        memcpy(puVar3,local_24[0] + *(int *)(local_24[0] + 0xc),(iVar4 - __n) * 2);
        puVar3 = local_24[0];
        *(undefined2 *)(local_24[0] + *(int *)(local_24[0] + 0xc) + iVar4 * 2) = 0;
        *(int *)(local_24[0] + 4) = iVar4;
        local_24[0] = QArrayData::shared_null;
        *(undefined1 **)param_1 = puVar3;
      }
      else {
        *(undefined1 **)param_1 = QArrayData::shared_null;
      }
      FUN_414d7bdc(local_24);
      return param_1;
    }
    if (in_r2 != 1) {
      *(undefined1 **)param_1 = QArrayData::shared_null;
      return param_1;
    }
  }
  *(int *)param_1 = *in_r1;
  FUN_414d5462();
  return param_1;
}
