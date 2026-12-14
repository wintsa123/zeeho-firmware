// 功能：实现 ENGINE_get_digest_engine：查询、读取或获取所需数据；操作全局量 LAB_000e65ec、DAT_00372d5c，返回处理结果。
// 名称：ENGINE_get_digest_engine
// 地址：0x20c988
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_digest_engine(int nid)

{
  ENGINE *pEVar1;

  pEVar1 = (ENGINE *)(*(code *)&LAB_000e65ec)(&DAT_00372d5c,nid);
  return pEVar1;
}
