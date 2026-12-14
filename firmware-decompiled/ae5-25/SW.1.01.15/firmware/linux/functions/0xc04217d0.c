// 功能：尝试将子资源插入父资源树：检查范围合法性与同级资源的冲突，成功返回 0，冲突返回 -EBUSY。
// 名称：__request_resource
// 地址：0xc04217d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __request_resource(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  uVar2 = *param_2;
  uVar1 = param_2[1];
  if (uVar1 < uVar2) {
    return param_1;
  }
  if ((*param_1 <= uVar2) && (uVar1 <= param_1[1])) {
    puVar4 = param_1 + 7;
    for (puVar3 = (uint *)param_1[7]; (puVar3 != (uint *)0x0 && (*puVar3 <= uVar1));
        puVar3 = (uint *)puVar3[6]) {
      if (uVar2 <= puVar3[1]) {
        return puVar3;
      }
      puVar4 = puVar3 + 6;
    }
    param_2[6] = (uint)puVar3;
    *puVar4 = (uint)param_2;
    param_2[5] = (uint)param_1;
    param_1 = (uint *)0x0;
  }
  return param_1;
}
