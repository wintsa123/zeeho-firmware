// 功能：构造 Outcome 对象。
// 名称：Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
// 地址：0x2cd1ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,
   Aws::S3::S3Error>::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>,
   0>(Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error> *
__thiscall
Aws::Utils::
Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
          (Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
           *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = std::move<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>
                     ((AmazonWebServiceResult *)param_1);
  S3::Model::ListBucketIntelligentTieringConfigurationsResult::
  ListBucketIntelligentTieringConfigurationsResult
            ((ListBucketIntelligentTieringConfigurationsResult *)this,
             (AmazonWebServiceResult *)ptVar1);
  ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 0x20));
  S3::S3Error::S3Error((S3Error *)(this + 0x58),(AWSError *)ptVar2);
  this[0x104] = *(Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                  *)(param_1 + 0xcc);
  *(undefined4 *)(this + 0x108) = 0;
  return this;
}
