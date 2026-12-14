// 功能：初始化端点规则引擎的标准函数哈希表（isSet/getAttr/substring 等）；入参 无显式参数，主要调用 aws_hash_c_string，返回无返回值。
// 名称：aws_endpoints_rule_engine_init
// 地址：0x553bce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_rule_engine_init(void)

{
  aws_endpoints_fn_name_hash._0_8_ = aws_hash_c_string("isSet");
  aws_endpoints_fn_name_hash._8_8_ = aws_hash_c_string(&DAT_006356f0);
  aws_endpoints_fn_name_hash._16_8_ = aws_hash_c_string("getAttr");
  aws_endpoints_fn_name_hash._24_8_ = aws_hash_c_string("substring");
  aws_endpoints_fn_name_hash._32_8_ = aws_hash_c_string("stringEquals");
  aws_endpoints_fn_name_hash._40_8_ = aws_hash_c_string("booleanEquals");
  aws_endpoints_fn_name_hash._48_8_ = aws_hash_c_string("uriEncode");
  aws_endpoints_fn_name_hash._56_8_ = aws_hash_c_string("parseURL");
  aws_endpoints_fn_name_hash._64_8_ = aws_hash_c_string("isValidHostLabel");
  aws_endpoints_fn_name_hash._72_8_ = aws_hash_c_string("aws.partition");
  aws_endpoints_fn_name_hash._80_8_ = aws_hash_c_string("aws.parseArn");
  aws_endpoints_fn_name_hash._88_8_ = aws_hash_c_string("aws.isVirtualHostableS3Bucket");
  return;
}
