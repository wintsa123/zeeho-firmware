// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ABS，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00088898
// 地址：0x88898
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00088ad4) */
/* WARNING: Removing unreachable block (ram,0x00088b16) */
/* WARNING: Removing unreachable block (ram,0x00088a00) */
/* WARNING: Removing unreachable block (ram,0x000889f2) */
/* WARNING: Removing unreachable block (ram,0x00088990) */
/* WARNING: Removing unreachable block (ram,0x000888dc) */
/* WARNING: Removing unreachable block (ram,0x000889a8) */
/* WARNING: Removing unreachable block (ram,0x000889b6) */
/* WARNING: Removing unreachable block (ram,0x000889ce) */
/* WARNING: Removing unreachable block (ram,0x000889dc) */
/* WARNING: Removing unreachable block (ram,0x00088948) */
/* WARNING: Removing unreachable block (ram,0x00088a8a) */
/* WARNING: Removing unreachable block (ram,0x0008891e) */
/* WARNING: Removing unreachable block (ram,0x0008892c) */
/* WARNING: Removing unreachable block (ram,0x0008892e) */
/* WARNING: Removing unreachable block (ram,0x00088930) */
/* WARNING: Removing unreachable block (ram,0x0008893a) */
/* WARNING: Removing unreachable block (ram,0x0008893c) */
/* WARNING: Removing unreachable block (ram,0x0008893e) */
/* WARNING: Removing unreachable block (ram,0x00088962) */
/* WARNING: Removing unreachable block (ram,0x00088966) */
/* WARNING: Removing unreachable block (ram,0x00088970) */
/* WARNING: Removing unreachable block (ram,0x00088982) */
/* WARNING: Removing unreachable block (ram,0x00088984) */
/* WARNING: Removing unreachable block (ram,0x00088996) */
/* WARNING: Removing unreachable block (ram,0x000889bc) */
/* WARNING: Removing unreachable block (ram,0x000889e0) */
/* WARNING: Removing unreachable block (ram,0x00088a08) */
/* WARNING: Removing unreachable block (ram,0x00088a0a) */
/* WARNING: Removing unreachable block (ram,0x00088a10) */
/* WARNING: Removing unreachable block (ram,0x00088a30) */
/* WARNING: Removing unreachable block (ram,0x00088a34) */
/* WARNING: Removing unreachable block (ram,0x00088a40) */
/* WARNING: Removing unreachable block (ram,0x00088a44) */
/* WARNING: Removing unreachable block (ram,0x00088a4e) */
/* WARNING: Removing unreachable block (ram,0x00088a58) */
/* WARNING: Removing unreachable block (ram,0x00088b10) */
/* WARNING: Removing unreachable block (ram,0x00088a5c) */
/* WARNING: Removing unreachable block (ram,0x00088a6c) */
/* WARNING: Removing unreachable block (ram,0x00088a70) */
/* WARNING: Removing unreachable block (ram,0x00088ab6) */
/* WARNING: Removing unreachable block (ram,0x00088aba) */
/* WARNING: Removing unreachable block (ram,0x00088ac6) */
/* WARNING: Removing unreachable block (ram,0x00088aca) */
/* WARNING: Removing unreachable block (ram,0x00088af2) */
/* WARNING: Removing unreachable block (ram,0x00088af6) */

undefined8 FUN_00088898(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;

  if (ABS(param_4) <= ABS(param_3)) {
    fVar1 = param_4 / param_3;
    param_3 = param_3 + param_4 * fVar1;
    fVar2 = (param_1 + param_2 * fVar1) / param_3;
    param_4 = (param_2 - param_1 * fVar1) / param_3;
  }
  else {
    fVar1 = param_3 / param_4;
    param_4 = param_4 + param_3 * fVar1;
    fVar2 = (param_2 + param_1 * fVar1) / param_4;
    param_4 = (param_2 * fVar1 - param_1) / param_4;
  }
  return CONCAT44(param_4,fVar2);
}
