// 功能：ECVariant::Content<ECTouchEventData>::clone 克隆函数，复制触摸事件数据。
// 名称：clone
// 地址：0x6ab30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::clone(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int in_r0;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  puVar4 = operator_new(0x24);
  iVar5 = *(int *)(in_r0 + 0xc);
  iVar6 = *(int *)(in_r0 + 0x10);
  puVar4[3] = puVar4 + 5;
  uVar1 = *(undefined2 *)(in_r0 + 4);
  uVar2 = *(undefined2 *)(in_r0 + 6);
  *puVar4 = &PTR__Content_000a27c8;
  uVar3 = *(undefined2 *)(in_r0 + 8);
  *(undefined2 *)(puVar4 + 1) = uVar1;
  *(undefined2 *)((int)puVar4 + 6) = uVar2;
  *(undefined2 *)(puVar4 + 2) = uVar3;
  FUN_00069f4c(puVar4 + 3,iVar5,iVar5 + iVar6);
  return puVar4;
}
