// 功能：注册 netfilter 扩展 sockopt 处理项：持锁遍历链表，检查同 pf 下 optname 区间是否与已有项重叠（get 或 set 区间），冲突返回 -EBUSY，否则插入全局链表返回 0。
// 名称：nf_register_sockopt
// 地址：0xc064a918
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_sockopt(undefined4 *param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c082fb08);
  if ((undefined4 **)DAT_c082fb14 != &DAT_c082fb14) {
    puVar1 = DAT_c082fb14;
    do {
      if ((*(char *)(puVar1 + 2) == *(char *)(param_1 + 2)) &&
         (((int)param_1[3] < (int)puVar1[4] && (int)puVar1[3] < (int)param_1[4] ||
          ((int)puVar1[6] < (int)param_1[7] && (int)param_1[6] < (int)puVar1[7])))) {
        mutex_unlock(&DAT_c082fb08);
        return 0xfffffff0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c082fb14);
  }
  DAT_c082fb14[1] = param_1;
  *param_1 = DAT_c082fb14;
  param_1[1] = &DAT_c082fb14;
  DAT_c082fb14 = param_1;
  mutex_unlock(&DAT_c082fb08);
  return 0;
}
