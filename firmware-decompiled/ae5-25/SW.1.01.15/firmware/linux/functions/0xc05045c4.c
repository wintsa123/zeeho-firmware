// 功能：设备 cgroup 异常规则匹配：遍历 exception 链表，按请求类型标志（mtype 位）、主/次设备号（含通配 -1）与访问权限位判断是否与入参匹配，命中返回 1 否则 0。
// 名称：match_exception
// 地址：0xc05045c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 match_exception(int *param_1,uint param_2,int param_3,int param_4,ushort param_5)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    do {
      if (((((param_2 & 1) == 0) || ((int)((uint)*(ushort *)(piVar1 + -1) << 0x1f) < 0)) &&
          (((param_2 & 2) == 0 || ((int)((uint)*(ushort *)(piVar1 + -1) << 0x1e) < 0)))) &&
         (((piVar1[-3] == -1 || piVar1[-3] == param_3 && (piVar1[-2] == param_4 || piVar1[-2] == -1)
           ) && ((param_5 & ~*(ushort *)((int)piVar1 + -2)) == 0)))) {
        return 1;
      }
      piVar1 = (int *)*piVar1;
    } while (param_1 != piVar1);
  }
  return 0;
}
