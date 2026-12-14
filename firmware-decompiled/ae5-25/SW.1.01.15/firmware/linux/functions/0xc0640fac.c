// 功能：在动作哈希表中按索引查找：关闭软中断/RCU 读保护后以 index & hmask 取桶，遍历桶链并比较节点 index 字段（节点+8），命中返回对应动作对象指针，否则返回 NULL，退出时恢复 BH。
// 名称：tcf_hash_lookup
// 地址：0xc0640fac
// 组件：Linux
// 反编译器：Ghidra 12.2

int * tcf_hash_lookup(uint param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar1 = *(int **)(*param_2 + (param_2[1] & param_1) * 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    do {
      piVar2 = piVar1 + -6;
      if ((piVar2 == (int *)0x0) || (piVar1[2] == param_1)) break;
      piVar1 = (int *)*piVar1;
      piVar2 = (int *)0x0;
    } while (piVar1 != (int *)0x0);
  }
  __local_bh_enable_ip(0xc0640fdc,0x200);
  return piVar2;
}
