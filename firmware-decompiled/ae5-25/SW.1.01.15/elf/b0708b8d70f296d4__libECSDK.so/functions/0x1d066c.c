// 功能：实现 sk_find_ex：查询、读取或获取所需数据；调用 sk_sort、OBJ_bsearch_ex_，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sk_find_ex
// 地址：0x1d066c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_find_ex(_STACK *st,void *data)

{
  void *pvVar1;
  int iVar2;
  char **ppcVar3;
  void *local_14 [2];

  if (st != (_STACK *)0x0) {
    if (st->comp == (_func_290 *)0x0) {
      if (0 < st->num) {
        ppcVar3 = st->data;
        iVar2 = 0;
        if (data == *ppcVar3) {
          iVar2 = 0;
        }
        else {
          do {
            iVar2 = iVar2 + 1;
            if (iVar2 == st->num) {
              return -1;
            }
            ppcVar3 = ppcVar3 + 1;
          } while (data != *ppcVar3);
        }
        return iVar2;
      }
    }
    else {
      local_14[0] = data;
      sk_sort(st);
      if ((local_14[0] != (void *)0x0) &&
         (pvVar1 = OBJ_bsearch_ex_(local_14,st->data,st->num,4,(cmp *)st->comp,1),
         pvVar1 != (void *)0x0)) {
        return (int)pvVar1 - (int)st->data >> 2;
      }
    }
  }
  return -1;
}
