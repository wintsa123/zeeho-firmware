// 功能：简单等待内部准备：若节点尚未入队则设置任务状态并用 list_add_tail 挂到 swait 队列，返回是否新入队。
// 名称：__prepare_to_swait
// 地址：0xc043a468
// 组件：Linux
// 反编译器：Ghidra 12.2

void __prepare_to_swait(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
                       undefined4 param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 uStack00000000;

  puVar2 = param_2 + 1;
  *param_2 = *(undefined4 *)(((uint)&param_5 & 0xffffe01f) + 0xc);
  puVar1 = (undefined4 *)param_2[1];
  bVar3 = puVar2 == puVar1;
  if (bVar3) {
    puVar1 = (undefined4 *)*param_1;
  }
  if (bVar3) {
    puVar1[1] = puVar2;
    param_2[1] = puVar1;
    param_2[2] = param_1;
    *param_1 = puVar2;
  }
  return;
}
